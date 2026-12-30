// FUN_0c59ec24 @ 0xc59ec24  (thumb)

void FUN_0c59ec24(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  bool bVar7;
  
  pcVar2 = (char *)FUN_0c59e700();
  if (*pcVar2 == '\x01') {
    switch(pcVar2[1]) {
    case '\x01':
      iVar6 = 0;
      *(undefined1 *)(param_1 + 0x19) = 0;
      break;
    case '\x02':
      iVar6 = 1;
      *(undefined1 *)(param_1 + 0x19) = 1;
      break;
    case '\x03':
      iVar6 = 10;
      *(undefined1 *)(param_1 + 0x19) = 10;
      break;
    case '\x04':
      iVar6 = 0x1e;
      *(undefined1 *)(param_1 + 0x19) = 0x1e;
      break;
    default:
      iVar6 = (int)*(char *)(param_1 + 0x19);
    }
  }
  else {
    iVar6 = -1;
    *(undefined1 *)(param_1 + 0x19) = 0xff;
  }
  if (pcVar2[6] == '\x01') {
    switch(pcVar2[7]) {
    case '\x01':
      iVar4 = 100;
      *(undefined2 *)(param_1 + 0x1c) = 100;
      break;
    case '\x02':
      iVar4 = 0x6e;
      *(undefined2 *)(param_1 + 0x1c) = 0x6e;
      break;
    case '\x03':
      iVar4 = 0x78;
      *(undefined2 *)(param_1 + 0x1c) = 0x78;
      break;
    case '\x04':
      iVar4 = 0x82;
      *(undefined2 *)(param_1 + 0x1c) = 0x82;
      break;
    case '\x05':
      iVar4 = 0x8c;
      *(undefined2 *)(param_1 + 0x1c) = 0x8c;
      break;
    case '\x06':
      iVar4 = 0x96;
      *(undefined2 *)(param_1 + 0x1c) = 0x96;
      break;
    default:
      iVar4 = (int)*(short *)(param_1 + 0x1c);
    }
  }
  else {
    iVar4 = -1;
    *(undefined2 *)(param_1 + 0x1c) = 0xffff;
  }
  if (pcVar2[8] == '\x01') {
    cVar1 = pcVar2[9];
    if (cVar1 == '\x01') {
      pcVar5 = (char *)0x28;
      *(undefined1 *)(param_1 + 0x1a) = 0x28;
    }
    else if (cVar1 == '\x02') {
      pcVar5 = (char *)0x2d;
      *(undefined1 *)(param_1 + 0x1a) = 0x2d;
    }
    else {
      bVar7 = cVar1 == '\x03';
      pcVar3 = pcVar2;
      if (bVar7) {
        pcVar3 = (char *)0x32;
      }
      pcVar5 = pcVar3;
      if (!bVar7) {
        pcVar5 = (char *)(int)*(char *)(param_1 + 0x1a);
      }
      if (bVar7) {
        *(char *)(param_1 + 0x1a) = (char)pcVar3;
      }
    }
  }
  else {
    pcVar5 = (char *)0xffffffff;
    *(undefined1 *)(param_1 + 0x1a) = 0xff;
  }
  cVar1 = pcVar2[5];
  *(bool *)(param_1 + 0x1e) = cVar1 == '\x01';
  FUN_0c130d20(6,0x2cbe4e88,0x2cbe4e74,0x2cd3d754,iVar6,cVar1 == '\x01',iVar4,pcVar5);
  return;
}


