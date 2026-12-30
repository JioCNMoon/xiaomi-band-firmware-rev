// FUN_0c31432c @ 0xc31432c  (thumb)

int FUN_0c31432c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  longlong lVar4;
  
  if (param_1 == 0) {
    return -0x16;
  }
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    lVar4 = FUN_0c110524();
  }
  else {
    lVar4 = FUN_0c22e790(*(undefined4 *)(param_1 + 0x1f8));
  }
  if (-1 < lVar4) {
    return (int)lVar4;
  }
  puVar1 = (undefined4 *)FUN_0c1245bc();
  uVar2 = FUN_0c1306fc(*puVar1);
  FUN_0c130d20(3,0x2cb5bd0c,0x2cd00bb4,0x20f,param_1,uVar2);
  piVar3 = (int *)FUN_0c1245bc();
  return -*piVar3;
}


