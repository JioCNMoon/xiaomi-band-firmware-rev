// FUN_0c75c91a @ 0xc75c91a  (thumb)

undefined4 FUN_0c75c91a(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  
  FUN_0c72a0f0(0x2cc82684,*param_1,*(undefined1 *)(param_1 + 1));
  if (param_1[3] == 0) {
LAB_0c75ca0c:
    FUN_0c77c7e0(*param_1);
    if ((param_1[2] & 3) == 0) {
      iVar2 = FUN_0c72abf0(0x2013c2f4,param_1);
      if (iVar2 != 0) {
        FUN_0c72ad28(0x2013c2f4,param_1);
      }
      FUN_0c72a0f0(0x2cc825dc,param_1,*param_1);
      if (param_1 == puRam2013c2fc) {
        puRam2013c2fc = (undefined4 *)0x0;
      }
      status_init(param_1 + -2);
    }
    return 2;
  }
  if (*(byte *)(param_1 + 1) < 3) {
    iVar2 = FUN_0c756fdc(param_1);
    if (iVar2 == 0) {
      FUN_0c72a0f0(0x2cc826bc);
      goto LAB_0c75ca0c;
    }
    if (*(short *)(param_2 + 10) != 0) {
      *(undefined2 *)(iVar2 + 4) = 0;
      param_1[2] = param_1[2] | 1;
      FUN_0c757118();
      goto LAB_0c75c938;
    }
    *(undefined2 *)(iVar2 + 4) = 2;
    if (*(short *)(param_2 + 10) != 0) goto LAB_0c75c93e;
LAB_0c75c99c:
    FUN_0c72a0f0(0x2cc826f4,param_1,*param_1);
    puRam2013c2fc = param_1;
    if (puRam2013c2f4 != param_1) {
      FUN_0c72ad28(0x2013c2f4,param_1);
      FUN_0c72ac60(0x2013c2f4,param_1);
    }
    if (param_1[3] == 0) goto LAB_0c75ca54;
    pcVar4 = pcRam2013c268;
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
      pcVar4 = pcRam2013c290;
    }
    if (pcVar4 == (code *)0x0) {
      return 1;
    }
    (*pcVar4)(param_1[3],2 < *(byte *)(param_1 + 1));
  }
  else {
LAB_0c75c938:
    if (*(short *)(param_2 + 10) == 0) goto LAB_0c75c99c;
LAB_0c75c93e:
    param_1[2] = param_1[2] & 0xfffffffe;
    if (param_1 != puRam2013c2f8) {
      FUN_0c75c514(param_1);
    }
    if (param_1[3] != 0) {
      bVar1 = *(byte *)(param_1 + 1);
      bVar3 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        pcVar4 = pcRam2013c290;
        if (pcRam2013c290 != (code *)0x0) goto LAB_0c75c96a;
      }
      else if (pcRam2013c268 != (code *)0x0) {
        bVar3 = 0;
        pcVar4 = pcRam2013c268;
LAB_0c75c96a:
        (*pcVar4)(param_1[3],2 < bVar1,bVar3);
      }
    }
    FUN_0c75c4c0();
  }
  if (param_1[3] != 0) {
    return 1;
  }
LAB_0c75ca54:
  iVar2 = FUN_0c72abf0(0x2013c2f4,param_1);
  if (iVar2 != 0) {
    FUN_0c72ad28(0x2013c2f4,param_1);
  }
  FUN_0c72a0f0(0x2cc825dc,param_1,*param_1);
  if (param_1 == puRam2013c2fc) {
    puRam2013c2fc = (undefined4 *)0x0;
  }
  status_init(param_1 + -2);
  return 1;
}


