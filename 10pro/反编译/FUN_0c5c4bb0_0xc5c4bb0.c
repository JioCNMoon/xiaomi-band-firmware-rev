// FUN_0c5c4bb0 @ 0xc5c4bb0  (thumb)

char FUN_0c5c4bb0(undefined4 param_1,uint *param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = cRam20121554;
  if (cRam20121554 != '\0') {
    if ((*param_2 & 0xff00ffff) == 0x100050c) {
      FUN_0c130d20(7,0x2cbf1208);
      uRam200dd050 = 1;
      uRam20121555 = 1;
      cRam20121554 = '\0';
      iVar1 = FUN_0c5c66a4();
      (**(code **)(iVar1 + 8))();
    }
    else {
      cVar2 = '\0';
    }
  }
  return cVar2;
}


