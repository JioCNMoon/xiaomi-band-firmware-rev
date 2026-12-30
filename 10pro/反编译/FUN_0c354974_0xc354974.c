// FUN_0c354974 @ 0xc354974  (thumb)

undefined4 FUN_0c354974(void)

{
  char cVar1;
  char cStack_19;
  
  FUN_0c135d0c(10000);
  cVar1 = '\x03';
  do {
    cStack_19 = '\0';
    rock_climbing(uRam20108fdc,2,&cStack_19);
    FUN_0c135d0c(5000);
    cStack_19 = '\0';
    FUN_0c354834(uRam20108fdc,0,&cStack_19,1);
    if (cStack_19 == 'e') {
      FUN_0c130d20(6,0x2cb6f3d4);
      return 0;
    }
    FUN_0c130d20(6,0x2cb6f3f4);
    cVar1 = cVar1 + -1;
  } while (cVar1 != '\0');
  return 0xffffffed;
}


