// FUN_0c4abaa8 @ 0xc4abaa8  (thumb)

void FUN_0c4abaa8(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cb97314,0x2cbae288,0x2cd25bd4);
    return;
  }
  iVar2 = FUN_0c984678();
  if (iVar2 == 0) {
    if (param_3 != 0) {
      uVar3 = 1;
      goto LAB_0c4abb3e;
    }
    puVar4 = (undefined4 *)0x200d39e4;
  }
  else {
    if (1 < param_3) {
      uVar3 = 2;
LAB_0c4abb3e:
      FUN_0c130d20(3,0x2cbad3bc,0x2cbae288,0x2cd25b98,param_3,uVar3);
      return;
    }
    puVar4 = (undefined4 *)(param_3 * 0x1c + 0x200d39ac);
  }
  cVar1 = *(char *)(puVar4 + 4);
  if (cVar1 != '\0') {
    cVar1 = '\x01';
  }
  FUN_0c408904(param_2,*puVar4,puVar4[1],puVar4[2],0,cVar1);
  func_0x0c4c9570(param_2,&UNK_0c56d481);
  func_0x0c4c83f0(param_2,&UNK_0c56d481,7,puVar4[3]);
  uVar3 = FUN_0c408ae0(param_2);
  func_0x0c4c8830(uVar3,8,0);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    return;
  }
  func_0x0c4c8830(uVar3,3,0);
  return;
}


