// FUN_0cb61004 @ 0xcb61004  (thumb)

char FUN_0cb61004(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  
  FUN_0cb5f308(0,0x2ce9c530);
  FUN_0cbb5f88(uRam2014f500);
  puVar4 = puRam2014f508;
  FUN_0cb5f308(0,0x2ce9c528);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0cb5f39c(0,0x2ce9c528);
      cVar3 = '\0';
LAB_0cb6105e:
      FUN_0cbb5fa0(uRam2014f500);
      FUN_0cb5f39c(0,0x2ce9c530);
      return cVar3;
    }
    if (param_1 == puVar4) {
      FUN_0cb5f39c(0,0x2ce9c528);
      cVar3 = *(char *)((int)param_1 + 0xf);
      if (cVar3 < '\x01') {
        if (param_2 == 0) {
          uVar2 = 0xff;
          cVar3 = -1;
        }
        else {
          uVar2 = 0xfe;
          cVar3 = -2;
        }
        *(undefined1 *)((int)param_1 + 0xf) = uVar2;
      }
      else {
        cVar1 = cVar3;
        if (param_2 != 0) {
          cVar1 = -2;
        }
        *(char *)((int)param_1 + 0xf) = cVar1;
        FUN_0cbb608c(*param_1);
      }
      goto LAB_0cb6105e;
    }
    puVar4 = (undefined4 *)puVar4[-2];
  } while( true );
}


