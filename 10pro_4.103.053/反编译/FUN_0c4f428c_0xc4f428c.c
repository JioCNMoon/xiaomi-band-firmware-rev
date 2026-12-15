// FUN_0c4f428c @ 0xc4f428c  (thumb)

ulonglong FUN_0c4f428c(undefined4 param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int in_stack_00000000;
  int in_stack_00000004;
  
  if (in_stack_00000000 == 3) {
    piVar1 = (int *)FUN_0c4f0eec();
    if (piVar1 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar1 + 0x34))();
      if ((int)uVar7 != 0) {
        uVar2 = FUN_0c4c1968(param_1,(int)((ulonglong)uVar7 >> 0x20),
                             *(undefined4 *)(in_stack_00000004 + 8),
                             *(undefined4 *)(in_stack_00000004 + 0xc));
        iVar3 = FUN_0c4fb5f4(param_1,(int)uVar7,uVar2);
        if ((int)*(uint *)(iVar3 + 4) < 0) {
          uVar7 = FUN_0ca9d318();
          uVar4 = (uint)((ulonglong)uVar7 >> 0x20);
          iVar3 = (int)uVar7;
          uVar5 = uVar4 & 0x7fffffff;
          if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(iVar3 == 0)) {
            iVar6 = uVar4 + 0x8007fff4;
          }
          else {
            iVar3 = 0;
            iVar6 = -0xc;
          }
          return CONCAT44(iVar6,iVar3);
        }
        return (ulonglong)*(uint *)(iVar3 + 4);
      }
      FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc24ea4,0x5a,0x2cc24f30,0x2cc24ed8,0x2cd054b0,0x2cc24eb8);
      FUN_0ca3dfe4(0x2cc24f70,0x5a,0);
    }
    FUN_0ca4ef40(4,0,0x2cc206f8,0x2cc24ea4,0x5a);
  }
  return 0x300000000;
}


