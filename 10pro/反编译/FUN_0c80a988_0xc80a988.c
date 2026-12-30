// FUN_0c80a988 @ 0xc80a988  (thumb)

undefined8 FUN_0c80a988(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0c7d6260();
  if (piVar1 == (int *)0x0) {
    FUN_0c85475c(2,0x2cc9b1d0,0x2cc9b1c4,0xa5);
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0x78))();
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 0x80))(piVar1);
      return 0x300000000;
    }
    pcVar3 = *(code **)(*piVar1 + 0x40);
    if (pcVar3 == (code *)&UNK_0c895529) {
      if ((int)((uint)*(byte *)(piVar1 + 0xd) << 0x1f) < 0) {
        iVar2 = piVar1[0xf];
      }
      else {
        iVar2 = (int)piVar1 + 0x35;
      }
    }
    else {
      iVar2 = (*pcVar3)(piVar1);
    }
    FUN_0c85475c(2,0x2cc9b22c,0x2cc9b1c4,0xad,0x2cc9b1c4,iVar2);
  }
  return 0x300000000;
}


