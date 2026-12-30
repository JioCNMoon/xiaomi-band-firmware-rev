// FUN_0c3561b4 @ 0xc3561b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c3561b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  iVar1 = FUN_0c15235c(param_1,param_2,*in_stack_00000004,in_stack_00000004[1],uRam200d59b8);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar7 = iVar1;
    if (in_stack_00000008 != 0) goto LAB_0c35622e;
    uVar6 = *(uint *)(*(int *)(iVar1 + 0xc) + 0x140);
    uVar10 = *(uint *)(*(int *)(iVar1 + 0xc) + 0x144);
    uVar3 = *(uint *)(iVar1 + 0x48);
    uVar4 = *(uint *)(iVar1 + 0x4c);
    if (uVar4 < uVar10 || uVar10 - uVar4 < (uint)(uVar3 <= uVar6)) {
      iVar5 = 0;
      iVar9 = 0;
    }
    else {
      iVar9 = uVar3 - uVar6;
      iVar5 = (uVar4 - uVar10) - (uint)(uVar3 < uVar6);
    }
    *(int *)(iVar1 + 0x68) = iVar9;
    *(int *)(iVar1 + 0x6c) = iVar5;
    iVar1 = FUN_0c09996e(iVar1 + 8);
    if (iVar1 != 0) {
      FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xe7,0x2c70a434,0x2c70a3dd,0x2c5e8ede,0x2c70a3b9);
      uVar2 = 0xe7;
      while( true ) {
        while( true ) {
          iVar1 = FUN_0c064b8a(0x2c70a15d,uVar2,0);
LAB_0c35622e:
          iVar5 = *(int *)(iVar1 + 0x68);
          iVar9 = *(int *)(iVar1 + 0x6c);
          if (*(int *)(iVar1 + 0x60) == 0) break;
          if (iVar9 < (int)(uint)(iVar5 == 0)) {
            iVar1 = FUN_0c099b6a(iVar1 + 8);
            if (iVar1 == 0) goto LAB_0c3561fa;
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xf6,0x2c70a517,0x2c70a3dd,0x2c5e8ede,0x2c70a4f2);
            uVar2 = 0xf6;
          }
          else {
            iVar8 = *(int *)(iVar7 + 0x50);
            iVar1 = FUN_0c099a74(iVar1 + 8,&UNK_0c3d5d15,iVar5,iVar9,iVar8,
                                 *(undefined4 *)(iVar7 + 0x54));
            if (iVar1 == 0) goto LAB_0c3561fa;
            FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xf4,0x2c70a4df,0x2c70a3dd,0x2c5e8ede,0x2c70a49a);
            uVar2 = 0xf4;
            iVar7 = iVar8;
          }
        }
        uVar2 = 0;
        if (iVar9 < (int)(uint)(iVar5 == 0)) goto LAB_0c3561fc;
        iVar1 = FUN_0c099a74(iVar7 + 8,&UNK_0c3d5d15,iVar5,iVar9,0,0);
        if (iVar1 == 0) break;
        FUN_0c35e5e0(3,0x2c6aaf8d,0x2c70a3ad,0xec,0x2c70a487,0x2c70a3dd,0x2c5e8ede,_FUN_0c35630c);
        uVar2 = 0xec;
      }
    }
LAB_0c3561fa:
    uVar2 = 1;
  }
LAB_0c3561fc:
  return CONCAT44(1,uVar2);
}


