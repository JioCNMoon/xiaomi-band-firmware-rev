// FUN_0c9b09f0 @ 0xc9b09f0  (thumb)

undefined4 FUN_0c9b09f0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  iVar1 = FUN_0c9b18b4(0x200ec2d0,0x32,param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = func_0x0cbbb1f8(param_1);
    iVar1 = -1;
    puVar8 = (undefined4 *)0x200ec2d0;
    uVar7 = 0;
    iVar3 = 0;
LAB_0c9b0a46:
    do {
      iVar6 = iVar3;
      if (*(char *)((int)puVar8 + 0xd) != '\0') {
        uVar5 = *puVar8;
        iVar3 = func_0x0cbbb310(uVar5,0x2cbf3e68);
        if (((iVar3 != 0) && (uVar4 = func_0x0cbbb1f8(uVar5), uVar4 != 0)) && (uVar4 < uVar2)) {
          iVar3 = FUN_0ca4eea8(uVar5,param_1);
          if (iVar3 == 0) {
            puVar8 = puVar8 + 4;
            if (uVar7 < uVar4) {
              iVar1 = iVar6;
            }
            if (uVar7 < uVar4) {
              uVar7 = uVar4;
            }
            iVar3 = iVar6 + 1;
            if (iVar6 + 1 == 0x32) break;
            goto LAB_0c9b0a46;
          }
        }
      }
      puVar8 = puVar8 + 4;
      iVar3 = iVar6 + 1;
    } while (iVar6 + 1 != 0x32);
    if (iVar1 < 0) {
      iVar1 = FUN_0c9b18b4(0x200ec2d0,iVar6 + 1,0x2cbf3e68,param_2,param_3);
      if (iVar1 == 0) {
        FUN_0ca4ef40(6,0,0x2ccf3b0c,0x2ce12410,param_1);
        return 0;
      }
      FUN_0ca4ef40(6,0,0x2ccf3ad8,0x2ce12410,param_1);
    }
    else {
      puVar8 = *(undefined4 **)(iVar1 * 0x10 + 0x200ec2d4);
      *param_2 = *puVar8;
      *param_3 = puVar8[1];
      FUN_0ca4ef40(6,0,0x2ccf3aa0,0x2ce12410,*(undefined4 *)(iVar1 * 0x10 + 0x200ec2d0),param_1);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccf3a74,0x2ce12410,param_1);
  }
  return 1;
}


