// FUN_0c77ea68 @ 0xc77ea68  (thumb)

void FUN_0c77ea68(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  undefined1 *puVar6;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    return;
  }
  puVar3 = (undefined1 *)FUN_0ca4edf8(param_1,0x2c,param_3,param_4,param_4);
  puVar6 = (undefined1 *)(param_3 + 2 + (param_2 + 0x3fffffff) * 4);
  if (*param_1 == '\0') {
    return;
  }
  cVar5 = '\x01';
  if (puVar3 == (undefined1 *)0x0) goto LAB_0c77eac2;
  do {
    *puVar3 = 0;
    puVar4 = puVar3;
    if (cVar5 == '\x01') {
      uVar1 = FUN_0ca48520(param_1,0,10);
      cVar5 = '\x02';
      *puVar6 = uVar1;
    }
    else if (cVar5 == '\x02') {
      uVar1 = FUN_0ca48520(param_1,0,10);
      cVar5 = '\x03';
      puVar6[1] = uVar1;
    }
    else {
      if (cVar5 == '\x03') goto LAB_0c77ead4;
      cVar5 = cVar5 + '\x01';
    }
    while( true ) {
      param_1 = puVar4 + 1;
      puVar3 = (undefined1 *)FUN_0ca4edf8(param_1,0x2c);
      if (puVar4[1] == '\0') {
        return;
      }
      if (puVar3 != (undefined1 *)0x0) break;
LAB_0c77eac2:
      if (cVar5 == '\x01') {
        uVar1 = FUN_0ca48520(param_1,puVar3,10);
        *(undefined1 *)(param_3 + 2 + (param_2 + 0x3fffffff) * 4) = uVar1;
        return;
      }
      if (cVar5 == '\x02') {
        uVar1 = FUN_0ca48520(param_1,puVar3,10);
        puVar6[1] = uVar1;
        return;
      }
      if (cVar5 != '\x03') {
        return;
      }
LAB_0c77ead4:
      sVar2 = FUN_0ca48520(param_1,0,10);
      *(short *)(puVar6 + 2) = sVar2 * 0x3c;
      if (puVar3 == (undefined1 *)0x0) {
        return;
      }
      cVar5 = '\x04';
      puVar4 = puVar3;
    }
  } while( true );
}


