// FUN_0c9ee418 @ 0xc9ee418  (thumb)

int FUN_0c9ee418(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iStack_14;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf73ac,0x180,0);
  }
  else if (param_2 == 0x601) {
    if (param_3 != (uint *)0x0) {
      func_0x0cbbb388(param_3,param_1 + 0x34,0x70);
      return 0;
    }
  }
  else {
    if (0x601 < param_2) {
      if (param_2 == 0x603) {
        uVar5 = FUN_0ca9dcb8(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                             *(undefined2 *)(param_1 + 0x30),0);
        pcVar3 = (code *)**(undefined4 **)(param_1 + 0x20);
        iVar1 = (*pcVar3)(*(undefined4 **)(param_1 + 0x20),pcVar3,(int)uVar5,
                          (int)((ulonglong)uVar5 >> 0x20),*(undefined4 *)(param_1 + 0x3c));
        return iVar1;
      }
      if (param_2 == 0x60c) {
        lVar4 = FUN_0ca9dcb8(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                             *(undefined2 *)(param_1 + 0x30),0);
        iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x20))
                          (*(undefined4 **)(param_1 + 0x20),(int)((ulonglong)lVar4 >> 0x20),
                           (int)(lVar4 + (ulonglong)*param_3),
                           (int)(lVar4 + (ulonglong)*param_3 >> 0x20),param_3[1]);
        return iVar1;
      }
LAB_0c9ee4a8:
                    /* WARNING: Could not recover jumptable at 0x0c9ee4b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x10))
                        (*(int *)(param_1 + 0x20),param_2,param_3);
      return iVar1;
    }
    if (param_2 == 0x501) {
      if (param_3 != (uint *)0x0) {
        iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x10))
                          (*(int *)(param_1 + 0x20),0x501,&iStack_14);
        if (iVar1 == 0) {
          *param_3 = *(int *)(param_1 + 0x34) * *(int *)(param_1 + 0x28) + iStack_14;
          return 0;
        }
        return iVar1;
      }
    }
    else {
      if (param_2 != 0x50e) goto LAB_0c9ee4a8;
      if (param_3 != (uint *)0x0) {
        *param_3 = (uint)*(ushort *)(param_1 + 0x30) * *(int *)(param_1 + 0x3c);
        param_3[1] = *(uint *)(param_1 + 0x34);
        uVar2 = *(uint *)(param_1 + 0x2c);
        param_3[2] = *(uint *)(param_1 + 0x28);
        param_3[3] = uVar2;
        FUN_0ca4ecfc(param_3 + 4,*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c),0x61);
        return 0;
      }
    }
  }
  return -0x16;
}


