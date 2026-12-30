// FUN_0c2a8220 @ 0xc2a8220  (thumb)

void FUN_0c2a8220(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x18);
  iVar4 = puVar5[2];
  if (iVar4 != 0) {
    uVar3 = FUN_0c486a24(*puVar5,puVar5[1],1000000,0);
    uVar1 = (undefined1)iVar4;
    if (((int)(iRam200cf0bc + (uint)(0xfffffff2 < uRam200cf0b8)) <
         (int)(uint)(uRam200cf0b8 + 0xd < uVar3)) ||
       (uVar2 = uVar1,
       (int)-(iRam200cf0bc + -1 + (uint)(0x3a < uRam200cf0b8)) <
       (int)(uint)(uVar3 < uRam200cf0b8 - 0x3b))) {
      uRam200cf0c4 = 0;
      uVar2 = uRam200cf0b0;
      uRam200cf0b1 = uVar1;
      uRam200cf0c0 = uVar3;
    }
    uRam200cf0b0 = uVar2;
    FUN_0c06b0e8(6,0x2c6d0c26,0x2c6d0b82,0x2c6d2086,uVar3,puVar5[2]);
  }
  return;
}


