// FUN_0c6b286c @ 0xc6b286c  (thumb)

void FUN_0c6b286c(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar5 = (uint)*(byte *)(param_1 + 0x22);
  if (uVar5 != 0) {
    uVar6 = 0;
LAB_0c6b2880:
    do {
      iVar1 = FUN_0c89a158(*(undefined4 *)(param_1 + 0xc),uVar6,param_3,uVar5,param_4);
      if ((iVar1 != 0) && (iVar2 = func_0x0c596478(), iVar2 != 0)) {
        iVar7 = 0;
        do {
          iVar3 = func_0x0c597210(iVar1,iVar7);
          if ((iVar3 != 0) && (iVar4 = func_0x0c596490(iVar3,0x40000000), iVar4 != 0)) {
            if (uVar6 == param_2) {
              func_0x0c5964b8(iVar3,1);
              uVar6 = uVar6 + 1;
              param_3 = (uint)*(byte *)(param_1 + 0x22);
              uVar5 = uVar6 & 0xff;
              if (param_3 <= uVar5) {
                return;
              }
            }
            else {
              func_0x0c596cf0(iVar3,1);
              uVar6 = uVar6 + 1;
              param_3 = (uint)*(byte *)(param_1 + 0x22);
              uVar5 = uVar6 & 0xff;
              if (param_3 <= uVar5) {
                return;
              }
            }
            goto LAB_0c6b2880;
          }
          iVar7 = iVar7 + 1;
        } while (iVar2 != iVar7);
      }
      param_3 = (uint)*(byte *)(param_1 + 0x22);
      uVar6 = uVar6 + 1;
      uVar5 = uVar6 & 0xff;
    } while (uVar5 < param_3);
  }
  return;
}


