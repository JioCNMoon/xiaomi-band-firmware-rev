// FUN_0c043e48 @ 0xc043e48  (thumb)

int FUN_0c043e48(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  int iStack_14;
  
  lVar5 = CONCAT44(param_2,param_1);
  if (param_1 == 0) {
    lVar5 = FUN_0c064b8a(0x2c5da8f8,399,0);
  }
  iVar3 = (int)((ulonglong)lVar5 >> 0x20);
  iVar1 = (int)lVar5;
  if (iVar3 == 0x601) {
    if (param_3 != (int *)0x0) {
      func_0x0c4349c0(param_3,0,0x70);
      *param_3 = *(int *)(param_1 + 0x38);
      param_3[1] = (uint)*(ushort *)(param_1 + 0x40) * *(int *)(param_1 + 0x38);
      param_3[2] = *(int *)(param_1 + 0x30);
      return 0;
    }
  }
  else {
    if (0x601ffffffff < lVar5) {
      if (iVar3 == 0x603) {
        puVar4 = *(undefined4 **)(iVar1 + 0x20);
        uVar6 = FUN_0c486984(*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c),
                             *(undefined2 *)(iVar1 + 0x40),0);
        pcVar2 = (code *)*puVar4;
        iVar1 = (*pcVar2)(puVar4,pcVar2,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                          *(undefined4 *)(param_1 + 0x30));
        return iVar1;
      }
LAB_0c043e7c:
      iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 0x10))
                        (*(int *)(param_1 + 0x20),param_2,param_3);
      return iVar1;
    }
    if (iVar3 == 0x501) {
      if (param_3 != (int *)0x0) {
        iVar1 = (**(code **)(*(int *)(iVar1 + 0x20) + 0x10))
                          (*(int *)(iVar1 + 0x20),0x501,&iStack_14);
        if (iVar1 == 0) {
          *param_3 = *(int *)(param_1 + 0x38) * *(int *)(param_1 + 0x28) + iStack_14;
          return 0;
        }
        return iVar1;
      }
    }
    else {
      if (iVar3 != 0x50e) goto LAB_0c043e7c;
      if (param_3 != (int *)0x0) {
        *param_3 = (uint)*(ushort *)(iVar1 + 0x40) * *(int *)(iVar1 + 0x30);
        param_3[1] = *(int *)(iVar1 + 0x38);
        iVar3 = *(int *)(iVar1 + 0x2c);
        param_3[2] = *(int *)(iVar1 + 0x28);
        param_3[3] = iVar3;
        FUN_0c0669c8(param_3 + 4,*(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x1c),0x61);
        return 0;
      }
    }
  }
  return -0x16;
}


