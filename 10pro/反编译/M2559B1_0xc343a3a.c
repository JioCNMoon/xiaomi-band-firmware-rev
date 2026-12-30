// M2559B1 @ 0xc343a3a  (thumb)

undefined4 M2559B1(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  char cVar2;
  char cStack_11;
  
  cVar2 = '\x06';
  cStack_11 = param_4;
  do {
    iVar1 = FUN_0c343018(0,&cStack_11);
    cVar2 = cVar2 + -1;
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cb6aef8,iVar1);
      break;
    }
    if (cStack_11 == '\x1e') {
      *param_2 = 0x1e;
      FUN_0c130d20(1,0x2cb6af74);
      return 0;
    }
  } while (cVar2 != '\0');
  FUN_0c130d20(3,0x2cb6af38,0xffffffea);
  return 0xffffffea;
}


