//  @ 0xc2544ac  (thumb)

void FUN_0c2544ac(int param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  
  func_0x0c06b0e8(6,0x2c6aee39,0x2c6a8da8,0x2c6afbf8);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar4 = 0x2c685832;
  }
  else {
    pcVar12 = *(char **)(param_1 + 0x18);
    if (*pcVar12 == '\x02') {
      uVar6 = (uint)(byte)pcVar12[0x20];
      uVar7 = (uint)(byte)pcVar12[0x19];
      uVar8 = (uint)(byte)pcVar12[0x12];
      uVar9 = (uint)(byte)pcVar12[0x11];
      uVar10 = (uint)(byte)pcVar12[0x10];
      uVar11 = (uint)(byte)pcVar12[0x18];
      func_0x0c06b0e8(6,0x2c6aee58,0x2c6a8da8,0x2c6afbf8,pcVar12[0x17],uVar11,uVar10,uVar9,uVar8,
                      uVar7,uVar6);
      func_0x0c4349c0(auStack_160,0,0x150);
      func_0x0c4349c0(auStack_160,0,0x150);
      uVar13 = (uint)(byte)pcVar12[0x17];
      auStack_160[0] = 0x40f02;
      uStack_158 = 100;
      if (uVar13 == 0) {
        if (pcVar12[0x10] != '\0') {
          if (pcVar12[0x11] != '\0') {
            uVar4 = FUN_0c251ad0();
            uVar13 = FUN_0c24a8f8(0,uVar4);
          }
          if (pcVar12[0x12] != '\0') {
            uVar4 = FUN_0c251ad0();
            uVar13 = FUN_0c24a8f8(1,uVar4);
          }
          if (pcVar12[0x13] != '\0') {
            uVar4 = FUN_0c251ad0(pcVar12[0x14]);
            uVar13 = FUN_0c24a8f8(2,uVar4);
            func_0x0c06b0e8(6,0x2c6aeeee,0x2c6a8da8,0x2c6afbf8,pcVar12[0x14]);
          }
          if (pcVar12[0x15] != '\0') {
            uVar4 = FUN_0c251ad0(pcVar12[0x16]);
            uVar13 = FUN_0c24a8f8(3,uVar4);
          }
        }
      }
      else {
        iVar2 = func_0x0c417d44(0x2c6aed3b,(int)pcVar12[0x18]);
        if (iVar2 != 0) {
          uVar13 = 0;
          func_0x0c06b0e8(3,0x2c6aeec1,0x2c6a8da8,0x2c6aff12,0,uVar11,uVar10,uVar9,uVar8,uVar7,uVar6
                         );
        }
      }
      if (pcVar12[0x19] != '\0') {
        cVar3 = pcVar12[0x20];
        if (cVar3 == '\x02') {
          cVar3 = '\x01';
        }
        else if (cVar3 != '\0') goto joined_r0x0c2545fe;
        uVar13 = func_0x0c417d64(0x2c6acfaf,cVar3);
      }
joined_r0x0c2545fe:
      uVar1 = (ushort)uStack_158 >> 8;
      if (uVar13 != 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = 3;
      }
      uStack_158 = CONCAT11((char)uVar1,uVar5);
      uVar4 = func_0x0c44f53e(auStack_160);
      func_0x0c06b0e8(6,0x2c6aef05,0x2c6a8da8,0x2c6afbf8,uVar13 != 0,uVar4);
      FUN_0c254328();
      FUN_0c24d8ac();
      return;
    }
    uVar4 = 0x2c68585a;
  }
  func_0x0c06b0e8(3,uVar4,0x2c6a8da8,0x2c6afbf8);
  return;
}


