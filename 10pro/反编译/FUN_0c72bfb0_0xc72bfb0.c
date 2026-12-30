// FUN_0c72bfb0 @ 0xc72bfb0  (thumb)

char FUN_0c72bfb0(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 *puVar4;
  
  FUN_0c72a26c(0,0x2cd9f2ac);
  FUN_0c780c98(uRam2013bd9c);
  puVar4 = puRam2013bda0;
  FUN_0c72a26c(0,0x2cd9f2a4);
  do {
    if (puVar4 == (undefined4 *)0x0) {
      FUN_0c72a308(0,0x2cd9f2a4);
      cVar3 = '\0';
LAB_0c72c00a:
      FUN_0c780ca8(uRam2013bd9c);
      FUN_0c72a308(0,0x2cd9f2ac);
      return cVar3;
    }
    if (param_1 == puVar4) {
      FUN_0c72a308(0,0x2cd9f2a4);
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
        FUN_0c780d80(*param_1);
      }
      goto LAB_0c72c00a;
    }
    puVar4 = (undefined4 *)puVar4[-2];
  } while( true );
}


