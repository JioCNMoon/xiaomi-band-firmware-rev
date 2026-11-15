//  @ 0xc2e9868  (thumb)

void FUN_0c2e9868(byte *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  byte bVar4;
  ushort uVar5;
  char cStack_168;
  char cStack_167;
  undefined2 uStack_166;
  byte bStack_160;
  
  bVar4 = *param_1;
  uVar5 = (ushort)bVar4;
  if (uVar5 == 0) {
    pcVar3 = *(char **)(param_1 + 0x18);
    if (*pcVar3 == '\x02') goto LAB_0c2e989c;
    uVar2 = 0x15b;
    while( true ) {
      func_0x0c064b8a(0x2c6e9eb6,uVar2,0);
LAB_0c2e989c:
      if (pcVar3[1] == '\x15') break;
      uVar2 = 0x15c;
    }
    uVar5 = *(ushort *)(pcVar3 + 2);
    if (uVar5 == 4) {
      uVar5 = *(ushort *)(pcVar3 + 8);
      if (uVar5 == 0x13) {
        if (pcVar3[0x10] == '\x01') {
          iVar1 = func_0x0c3b7aa8();
        }
        else {
          iVar1 = func_0x0c3b46d8(*(undefined4 *)(pcVar3 + 0x14));
        }
        func_0x0c4349c0(&cStack_168,0,0x150);
        cStack_168 = *pcVar3;
        cStack_167 = pcVar3[1];
        if (iVar1 == 0) {
          bVar4 = 3;
        }
        uStack_166 = 100;
        bStack_160 = bVar4;
        func_0x0c44f53e(&cStack_168);
        func_0x0c06b0e8(6,0x2c6ea03c,0x2c6e919f,0x2c6ebc97);
        return;
      }
      uVar2 = 0x2c6ea00c;
    }
    else {
      uVar2 = 0x2c6e9fea;
    }
  }
  else {
    uVar2 = 0x2c69264e;
  }
  func_0x0c06b0e8(3,uVar2,0x2c6e919f,0x2c6ebc97,uVar5);
  return;
}


