// FUN_0c698b20 @ 0xc698b20  (thumb)

void FUN_0c698b20(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  
  pcVar2 = (char *)FUN_0c69a2a0();
  if (*pcVar2 != '\x01') {
    uVar3 = 0xff;
    goto code_r0x0c698b36;
  }
  switch(pcVar2[1]) {
  case '\x01':
    uVar3 = 0;
    break;
  case '\x02':
    uVar3 = 1;
    break;
  case '\x03':
    uVar3 = 10;
    break;
  case '\x04':
    *(undefined1 *)(param_1 + 0x1d) = 0x1e;
    goto LAB_0c698b3e;
  default:
    if (*(char *)(param_1 + 0x1d) == '\x1e') goto LAB_0c698b3e;
    goto LAB_0c698b9a;
  }
code_r0x0c698b36:
  *(undefined1 *)(param_1 + 0x1d) = uVar3;
  if (*pcVar2 == '\x01') {
LAB_0c698b9a:
    if (pcVar2[3] != '\x01') goto LAB_0c698b3e;
    switch(pcVar2[4]) {
    case '\x01':
      uVar4 = 100;
      break;
    case '\x02':
      uVar4 = 0x6e;
      break;
    case '\x03':
      uVar4 = 0x78;
      break;
    case '\x04':
      uVar4 = 0x82;
      break;
    case '\x05':
      uVar4 = 0x8c;
      break;
    case '\x06':
      uVar4 = 0x96;
      break;
    default:
      goto LAB_0c698b70;
    }
    *(undefined2 *)(param_1 + 0x20) = uVar4;
    if (*pcVar2 == '\x01') {
code_r0x0c698b78:
      if (pcVar2[5] == '\x01') {
        cVar1 = pcVar2[6];
        if (cVar1 == '\x01') {
          *(undefined1 *)(param_1 + 0x1e) = 0x28;
        }
        else if (cVar1 == '\x02') {
          *(undefined1 *)(param_1 + 0x1e) = 0x2d;
        }
        else if (cVar1 == '\x03') {
          *(undefined1 *)(param_1 + 0x1e) = 0x32;
        }
        goto LAB_0c698b4e;
      }
    }
  }
  else {
LAB_0c698b3e:
    *(undefined2 *)(param_1 + 0x20) = 0xffff;
    if (*pcVar2 == '\x01') {
LAB_0c698b70:
      if (*(char *)(param_1 + 0x1d) != '\x1e') goto code_r0x0c698b78;
    }
  }
  *(undefined1 *)(param_1 + 0x1e) = 0xff;
LAB_0c698b4e:
  *(bool *)(param_1 + 0x22) = pcVar2[2] == '\x01';
  return;
}


