// FUN_0c3467f8 @ 0xc3467f8  (thumb)

int FUN_0c3467f8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char cStack_19;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb6c86c);
    iVar3 = -0x16;
  }
  else {
    FUN_0c130d20(0,0x2cb6c888);
    puVar1 = (undefined4 *)screen_init(0x60);
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = -0xc;
    }
    else {
      puVar1[3] = 0x2cd08f3c;
      puVar1[0xb] = param_2;
      iVar3 = 3;
      *puVar1 = 2;
      puVar1[1] = 0x50;
      *(undefined1 *)(puVar1 + 2) = 0;
      puVar1[10] = 10000;
      do {
        iVar2 = FUN_0c345fa8(puVar1,0,&cStack_19);
        if ((-1 < iVar2) && (cStack_19 == -0x80)) {
          FUN_0c130d20(6,0x2cb6c6a0);
          roller_skating(puVar1);
          iVar3 = FUN_0c0e9c78(puVar1,param_1);
          if (-1 < iVar3) {
            FUN_0c130d20(6,0x2cb6c8b0);
            return iVar3;
          }
          goto LAB_0c34685e;
        }
        FUN_0c130d20(3,0x2cb6c688);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar3 = -0x13;
LAB_0c34685e:
      aod_alarm_cb(puVar1);
    }
  }
  return iVar3;
}


