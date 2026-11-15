//  @ 0xc259064  (thumb)

void FUN_0c259064(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  byte *pbVar5;
  undefined1 auStack_19 [5];
  
  pbVar5 = *(byte **)(param_1 + 0x18);
  uVar4 = (uint)*pbVar5;
  func_0x0c06b0e8(6,0x2c6b0b14,0x2c6655dc,0x2c6b38c9,uVar4);
  if (*pbVar5 != 3) {
    return;
  }
  if (cRam200cd6e9 == '\b') {
    uVar1 = 4;
    uVar2 = 0x2c6b0b46;
LAB_0c259092:
    func_0x0c06b0e8(uVar1,uVar2,0x2c6655dc,0x2c6b38c9,uVar4);
  }
  else {
    if (pbVar5[4] == 0) {
      FUN_0c258cb8();
      func_0x0c3ce76c(0x2c6655dc,0x10);
      uVar2 = 5;
      puVar3 = auStack_19;
      auStack_19[0] = 0;
    }
    else {
      if (pbVar5[4] != 1) {
        return;
      }
      FUN_0c258cb8();
      if (pbVar5[5] == 0) {
        uVar2 = 0x2c6b0b7c;
        uVar1 = 3;
        goto LAB_0c259092;
      }
      func_0x0c06b0e8(6,0x2c6b0b9f,0x2c6655dc,0x2c6b38c9,uVar4);
      func_0x0c3b466c(0x24,0,1);
      func_0x0c06b0e8(6,0x2c6b0bcc,0x2c6655dc,0x2c6b38c9,pbVar5[6]);
      if (pbVar5[6] == 5) {
        puVar3 = (undefined1 *)0x0;
        uVar2 = 7;
      }
      else {
        auStack_19[0] = pbVar5[6] == 0;
        uVar2 = 6;
        puVar3 = auStack_19;
      }
    }
    FUN_0c258f7c(uVar2,puVar3);
  }
  return;
}


