// FUN_0c74ba58 @ 0xc74ba58  (thumb)

void FUN_0c74ba58(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 auStack_1c [4];
  
  if (piRam2013c118 == (int *)0x0) {
    uVar3 = 10;
    goto LAB_0c74ba8c;
  }
  cVar1 = *(char *)((int)param_4 + 0xf);
  if (cVar1 == '\x05') {
    if (param_3 != 0xf1) goto LAB_0c74ba7a;
    if (1 < *(ushort *)((int)param_4 + 6)) {
      uVar3 = 7;
      *(undefined2 *)(param_4 + 1) = 0;
      goto LAB_0c74ba8c;
    }
    auStack_1c[0] = *(undefined2 *)(*piRam2013c118 + 0x46);
    *(ushort *)(param_4 + 1) = 2 - *(ushort *)((int)param_4 + 6);
    uVar3 = ctrl_data_init();
    *param_4 = uVar3;
    func_0x0c4c8db0(uVar3,(int)auStack_1c + (uint)*(ushort *)((int)param_4 + 6),
                    2 - (uint)*(ushort *)((int)param_4 + 6));
  }
  else {
    if (cVar1 == '\b') {
      if (*(short *)((int)param_4 + 6) == 0) {
        *(undefined2 *)(param_4 + 1) = 1;
        uVar3 = ctrl_data_init(1);
        *param_4 = uVar3;
        iVar4 = FUN_0c737758(6);
        if (iVar4 == 0) {
          *(undefined1 *)*param_4 = 0;
        }
        else {
          *(undefined1 *)*param_4 = 1;
        }
        goto LAB_0c74ba7a;
      }
      *(undefined2 *)(param_4 + 1) = 0;
LAB_0c74baa2:
      uVar3 = 7;
      goto LAB_0c74ba8c;
    }
    if ((cVar1 != '\x03') || (param_3 != 0xf1)) {
LAB_0c74ba7a:
      FUN_0c76438c(param_4,param_3,0xfc);
      return;
    }
    iVar4 = *(int *)(*piRam2013c118 + 0x28);
    *(undefined2 *)(param_4 + 1) = 0;
    if (iVar4 != 0) {
      iVar2 = func_0x0c4c85b0(iVar4);
      if (iVar2 + 1U <= (uint)*(ushort *)((int)param_4 + 6)) goto LAB_0c74baa2;
      *(ushort *)(param_4 + 1) = (short)(iVar2 + 1U) - *(ushort *)((int)param_4 + 6);
      uVar3 = ctrl_data_init();
      *param_4 = uVar3;
      func_0x0c4c7f10(uVar3,(uint)*(ushort *)((int)param_4 + 6) + iVar4);
    }
  }
  uVar3 = 0;
LAB_0c74ba8c:
  FUN_0c76438c(param_4,param_3,uVar3);
  return;
}


