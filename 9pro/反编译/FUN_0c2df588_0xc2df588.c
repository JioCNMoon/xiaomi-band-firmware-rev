//  @ 0xc2df588  (thumb)

void FUN_0c2df588(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  ushort *puVar5;
  byte bVar6;
  uint uVar7;
  undefined1 auStack_158 [296];
  int iStack_30;
  
  iVar3 = func_0x0c2de660(2);
  FUN_0c2d8210();
  if (iVar3 == 0) {
    func_0x0c06b0e8(3,0x2c6e597d,0x2c68b4ac,0x2c6e8574);
  }
  else {
    bVar1 = *(byte *)(iVar3 + 0x30);
    *(byte *)(iVar3 + 0x30) = bVar1 | 0x20;
    uVar2 = uRam200d05cc;
    if ((param_1 == 0) || (puVar5 = *(ushort **)(param_1 + 8), puVar5 == (ushort *)0x0)) {
      func_0x0c06b0e8(6,0x2c6e59b5,0x2c68b4ac,0x2c6e8574);
    }
    else {
      for (bVar6 = 0; uVar7 = (uint)bVar6, uVar7 < *puVar5; bVar6 = bVar6 + 1) {
        func_0x0c06b0e8(6,0x2c6b2cec,0x2c68b4ac,0x2c6e8574,
                        *(undefined1 *)(*(int *)(puVar5 + 2) + uVar7 * 4),
                        (int)*(short *)(*(int *)(puVar5 + 2) + uVar7 * 4 + 2));
        if ((*(short *)(uVar7 * 4 + *(int *)(puVar5 + 2) + 2) != 0) &&
           (uVar7 = (uint)*(byte *)(*(int *)(puVar5 + 2) + uVar7 * 4), uVar7 != 4)) {
          func_0x0c4349c0(auStack_158,0,0x130);
          iStack_30 = uVar7 + 5;
          func_0x0c42e904(0x2d,0,0,auStack_158);
          bVar4 = true;
          goto LAB_0c2df5de;
        }
      }
    }
    bVar4 = false;
LAB_0c2df5de:
    FUN_0c2d7c2c(uVar2 & 0xffffff9f | 0x40,iVar3);
    func_0x0c3b466c(0x430004,0);
    func_0x0c3b466c(0x430002,iVar3,1);
    func_0x0c3b466c(7,0);
    if (((!bVar4) && ((bVar1 & 0x20) == 0)) && (iVar3 = func_0x0c2606c8(), iVar3 == 0)) {
      FUN_0c2de7d8(1,0);
    }
  }
  return;
}


