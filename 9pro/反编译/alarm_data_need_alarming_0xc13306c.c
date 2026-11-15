// alarm_data_need_alarming @ 0xc13306c  (thumb)

int alarm_data_need_alarming(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iStack_20;
  int aiStack_1c [2];
  
  aiStack_1c[0] = 0;
  iVar2 = func_0x0c4578ac(param_1,aiStack_1c,&iStack_20,2);
  iVar3 = aiStack_1c[0];
  if (aiStack_1c[0] != 0) {
    if (iVar2 == 0) {
      iVar3 = (*pcRam200a19d0)(iStack_20 * 2 + 1);
      if (iVar3 != 0) {
        pbVar4 = (byte *)(aiStack_1c[0] + -1);
        iVar2 = 0;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
          if (bVar1 == 0) break;
          if ((((bVar1 < 0x21) || (bVar1 == 0x7f)) || (bVar1 == 0x27)) ||
             ((bVar1 == 0x22 || (bVar1 == 0x5c)))) {
            *(undefined1 *)(iVar3 + iVar2) = 0x5c;
            iVar2 = iVar2 + 1;
          }
          *(byte *)(iVar3 + iVar2) = bVar1;
          iVar2 = iVar2 + 1;
        }
        *(undefined1 *)(iVar3 + iVar2) = 0;
      }
      (*pcRam200a19cc)(aiStack_1c[0]);
    }
    else {
      iVar3 = 0;
    }
  }
  return iVar3;
}


