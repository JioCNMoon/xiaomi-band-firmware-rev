// FUN_0c340520 @ 0xc340520  (thumb)

void FUN_0c340520(int param_1)

{
  undefined1 uVar1;
  byte *pbVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  byte abStack_21 [5];
  
  FUN_0c130d20(6,0x2cb681ec,0x2cd07ac4,0x763);
  *(undefined2 *)(param_1 + 0x5cc) = 0xa01;
  *(undefined1 *)(param_1 + 0x5de) = 0x24;
  *(undefined4 *)(param_1 + 0x5c0) = 0x10009c4;
  *(undefined1 *)(param_1 + 0x5ce) = 0x30;
  *(undefined4 *)(param_1 + 0x5c4) = 0x32002000;
  *(undefined4 *)(param_1 + 0x5d6) = 0x2001010a;
  *(undefined4 *)(param_1 + 0x5c8) = 0x801a0240;
  *(undefined2 *)(param_1 + 0x5d0) = 0x219;
  *(undefined4 *)(param_1 + 0x5d2) = 0x2005;
  *(undefined4 *)(param_1 + 0x5da) = 0xa000640;
  *(undefined1 *)(param_1 + 0x5e0) = 0;
  FUN_0c340d98(param_1,0x5a,0);
  FUN_0c340d98(param_1,0x5b,*(undefined1 *)(param_1 + 0x5c5));
  FUN_0c340d98(param_1,0x5c,*(undefined1 *)(param_1 + 0x5c6));
  FUN_0c340d98(param_1,0x5d,*(undefined1 *)(param_1 + 0x5c7));
  FUN_0c340d98(param_1,0x92,*(undefined1 *)(param_1 + 0x5c8));
  FUN_0c340db4(param_1,0x93,*(ushort *)(param_1 + 0x5c8) >> 8,4,0);
  FUN_0c340d98(param_1,0x65,*(undefined1 *)(param_1 + 0x5ca));
  FUN_0c340d98(param_1,0x68,*(undefined1 *)(param_1 + 0x5cb));
  FUN_0c340db4(param_1,0x69,*(undefined1 *)(param_1 + 0x5cd),4,0);
  FUN_0c340d98(param_1,0x84,*(undefined1 *)(param_1 + 0x5ce));
  FUN_0c340d98(param_1,0x96,*(undefined1 *)(param_1 + 0x5d0));
  FUN_0c340db4(param_1,0x97,*(ushort *)(param_1 + 0x5d0) >> 8,4,0);
  uVar1 = *(undefined1 *)(param_1 + 0x5d2);
  FUN_0c130d20(6,0x2cb68df8,0x2cd07aa8,0x4e3,uVar1);
  FUN_0c340db4(param_1,0x2a,uVar1,3,0);
  FUN_0c340d98(param_1,0x94,*(undefined1 *)(param_1 + 0x5d3));
  FUN_0c340d98(param_1,0x66,(*(byte *)(param_1 + 0x5cc) & 0xf) << 4);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07a94,0x50b);
  abStack_21[0] = 0;
  FUN_0c340d98(param_1,0x50,2);
  *(undefined1 *)(param_1 + 0x3fc) = 0;
  FUN_0c340bac(param_1,0x40,abStack_21);
  *(byte *)(param_1 + 0x493) = abStack_21[0] & 0x7f;
  FUN_0c340bac(param_1,0x5f,abStack_21);
  *(byte *)(param_1 + 0x3f9) = abStack_21[0];
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb68e20,0x2cd07a78,abStack_21[0],*(undefined1 *)(param_1 + 0x493));
  FUN_0c342c00(param_1);
  pbVar2 = (byte *)(param_1 + 0x460);
  iVar4 = 0x40 - (int)pbVar2;
  do {
    FUN_0c340bd8(param_1,(uint)(pbVar2 + iVar4) & 0xff,6,0);
    pbVar2 = pbVar2 + 1;
    *pbVar2 = abStack_21[0];
  } while ((byte *)(param_1 + 0x468) != pbVar2);
  *(undefined4 *)(param_1 + 0x450) = 0x200;
  *(undefined1 *)(param_1 + 0x42d) = 0x90;
  *(undefined1 *)(param_1 + 0x9d) = 0x90;
  FUN_0c340db4(param_1,0x1c,1,7,7);
  FUN_0c340db4(param_1,0x6e,1,7,7);
  cVar3 = *(char *)(param_1 + 0x5d4);
  if (cVar3 == '\0') {
LAB_0c34071e:
    *(undefined4 *)(param_1 + 0x420) = 0x412aac08;
    FUN_0c340db4(param_1,0x4f,5,6,4);
  }
  else {
    if (cVar3 == '\x01') {
      uVar5 = 0x41a2a9fc;
    }
    else {
      if (cVar3 != '\x02') goto LAB_0c34071e;
      uVar5 = 0x412aac08;
    }
    *(undefined4 *)(param_1 + 0x420) = uVar5;
    FUN_0c340db4(param_1,0x4f,6,6,4);
  }
  FUN_0c340000(param_1,0);
  uVar1 = *(undefined1 *)(param_1 + 0x5d4);
  FUN_0c12a83c(param_1 + 0x5e1,0x2cb68c34,0x2cd07a60,uVar1);
  FUN_0c342c00(param_1);
  FUN_0c340db4(param_1,0x11,uVar1,5,4);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07a48,0x570);
  FUN_0c340db4(param_1,0x70,*(undefined1 *)(param_1 + 0x5db),7,4);
  FUN_0c340db4(param_1,0x22,*(undefined1 *)(param_1 + 0x5dc),5,4);
  FUN_0c340db4(param_1,0x20,*(undefined1 *)(param_1 + 0x5dd),5,0);
  FUN_0c130d20(6,0x2cb681ec,0x2cd07a1c,0x584);
  FUN_0c340db4(param_1,0xba,1,7,7);
  disturb_view_set_alarm(param_1);
  cVar3 = *(char *)(param_1 + 0x5c2);
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  FUN_0c130d20(6,0x2cb68e4c,0x2cd079fc,0x58c,cVar3);
  FUN_0c340db4(param_1,100,cVar3,7,7);
  FUN_0c340db4(param_1,0x21,1,2,2);
  return;
}


