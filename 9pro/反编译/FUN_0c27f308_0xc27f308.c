//  @ 0xc27f308  (thumb)

void FUN_0c27f308(undefined4 param_1,short *param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  char *unaff_r5;
  char cVar4;
  
  puVar3 = (undefined1 *)func_0x0c0667a4(param_1,0x2c);
  cVar4 = '\x01';
  while( true ) {
    if ((unaff_r5 == (char *)0x0) || (*unaff_r5 == '\0')) {
      return;
    }
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    if (cVar4 == '\x01') {
      uVar1 = func_0x0c065a9c(unaff_r5,0,10);
      *(undefined1 *)(param_2 + -1) = uVar1;
    }
    else if (cVar4 == '\x02') {
      uVar1 = func_0x0c065a9c(unaff_r5,0,10);
      *(undefined1 *)((int)param_2 + -1) = uVar1;
    }
    else if (cVar4 == '\x03') {
      sVar2 = func_0x0c065a9c(unaff_r5,0,10);
      *param_2 = sVar2 * 0x3c;
    }
    cVar4 = cVar4 + '\x01';
    if (puVar3 == (undefined1 *)0x0) break;
    unaff_r5 = puVar3 + 1;
    puVar3 = (undefined1 *)func_0x0c0667a4(unaff_r5,0x2c);
  }
  return;
}


