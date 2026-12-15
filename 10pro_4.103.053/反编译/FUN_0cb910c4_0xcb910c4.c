// FUN_0cb910c4 @ 0xcb910c4  (thumb)

undefined4 FUN_0cb910c4(undefined4 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  code *pcVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 2;
  }
  FUN_0cb5f1e4(0x2cd745b4,*param_1,*(undefined1 *)(param_1 + 1));
  if (param_1[3] == 0) {
LAB_0cb911bc:
    FUN_0cbb19c0(*param_1);
    if ((param_1[2] & 3) == 0) {
      iVar2 = FUN_0cb5fbc8(0x2014f99c,param_1);
      if (iVar2 != 0) {
        FUN_0cb5fd00(0x2014f99c,param_1);
      }
      FUN_0cb5f1e4(0x2cd7450c,param_1,*param_1);
      if (param_1 == puRam2014f9a4) {
        puRam2014f9a4 = (undefined4 *)0x0;
      }
      FUN_0cbb5f4c(param_1 + -2);
    }
    return 2;
  }
  if (*(byte *)(param_1 + 1) < 3) {
    iVar2 = FUN_0cb8b398(param_1);
    if (iVar2 == 0) {
      FUN_0cb5f1e4(0x2cd745ec);
      goto LAB_0cb911bc;
    }
    if (*(short *)(param_2 + 10) != 0) {
      *(undefined2 *)(iVar2 + 4) = 0;
      param_1[2] = param_1[2] | 1;
      FUN_0cb8b4d4();
      goto LAB_0cb910e8;
    }
    *(undefined2 *)(iVar2 + 4) = 2;
    if (*(short *)(param_2 + 10) != 0) goto LAB_0cb910ee;
LAB_0cb9114c:
    FUN_0cb5f1e4(0x2cd74624,param_1,*param_1);
    puRam2014f9a4 = param_1;
    if (puRam2014f99c != param_1) {
      FUN_0cb5fd00(0x2014f99c,param_1);
      FUN_0cb5fc38(0x2014f99c,param_1);
    }
    if (param_1[3] == 0) goto LAB_0cb91204;
    pcVar4 = pcRam2014f910;
    if (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1f)) {
      pcVar4 = pcRam2014f938;
    }
    if (pcVar4 == (code *)0x0) {
      return 1;
    }
    (*pcVar4)(param_1[3],2 < *(byte *)(param_1 + 1));
  }
  else {
LAB_0cb910e8:
    if (*(short *)(param_2 + 10) == 0) goto LAB_0cb9114c;
LAB_0cb910ee:
    param_1[2] = param_1[2] & 0xfffffffe;
    if (param_1 != puRam2014f9a0) {
      FUN_0cb90cc0(param_1);
    }
    if (param_1[3] != 0) {
      bVar1 = *(byte *)(param_1 + 1);
      bVar3 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        pcVar4 = pcRam2014f938;
        if (pcRam2014f938 != (code *)0x0) goto LAB_0cb9111a;
      }
      else if (pcRam2014f910 != (code *)0x0) {
        bVar3 = 0;
        pcVar4 = pcRam2014f910;
LAB_0cb9111a:
        (*pcVar4)(param_1[3],2 < bVar1,bVar3);
      }
    }
    FUN_0cb90c68();
  }
  if (param_1[3] != 0) {
    return 1;
  }
LAB_0cb91204:
  iVar2 = FUN_0cb5fbc8(0x2014f99c,param_1);
  if (iVar2 != 0) {
    FUN_0cb5fd00(0x2014f99c,param_1);
  }
  FUN_0cb5f1e4(0x2cd7450c,param_1,*param_1);
  if (param_1 == puRam2014f9a4) {
    puRam2014f9a4 = (undefined4 *)0x0;
  }
  FUN_0cbb5f4c(param_1 + -2);
  return 1;
}


