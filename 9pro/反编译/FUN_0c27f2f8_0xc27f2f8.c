//  @ 0xc27f2f8  (thumb)

void FUN_0c27f2f8(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  short *psVar4;
  char cVar5;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    psVar4 = (short *)(param_3 + param_2 * 4);
    puVar3 = (undefined1 *)func_0x0c0667a4(param_1,0x2c,param_3,param_4,param_4);
    cVar5 = '\x01';
    while ((param_1 != (char *)0x0 && (*param_1 != '\0'))) {
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
      if (cVar5 == '\x01') {
        uVar1 = func_0x0c065a9c(param_1,0,10);
        *(undefined1 *)(psVar4 + -1) = uVar1;
      }
      else if (cVar5 == '\x02') {
        uVar1 = func_0x0c065a9c(param_1,0,10);
        *(undefined1 *)((int)psVar4 + -1) = uVar1;
      }
      else if (cVar5 == '\x03') {
        sVar2 = func_0x0c065a9c(param_1,0,10);
        *psVar4 = sVar2 * 0x3c;
      }
      cVar5 = cVar5 + '\x01';
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      param_1 = puVar3 + 1;
      puVar3 = (undefined1 *)func_0x0c0667a4(param_1,0x2c);
    }
  }
  return;
}


