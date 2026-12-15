// updateStyles @ 0xc66a65c  (thumb)

void updateStyles(void)

{
  int iVar1;
  
  if ((puRam20107028 != (undefined4 *)0x0) && (*(char *)(puRam20107028 + 0xc) != '\0')) {
    iVar1 = FUN_0c895d3c(*puRam20107028);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else if (iVar1 == puRam20107028[4]) {
      iVar1 = 1;
    }
    else if (iVar1 == puRam20107028[5]) {
      iVar1 = 2;
    }
    else if (iVar1 == puRam20107028[6]) {
      iVar1 = 3;
    }
    else {
      iVar1 = (uint)(puRam20107028[2] == iVar1) << 2;
    }
    FUN_0c895248(*puRam20107028);
    FUN_0c66a25c(iVar1);
    *(undefined2 *)((int)puRam20107028 + 0x33) = *(undefined2 *)((int)puRam20107028 + 0x31);
    return;
  }
  return;
}


