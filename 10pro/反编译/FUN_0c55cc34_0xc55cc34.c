// FUN_0c55cc34 @ 0xc55cc34  (thumb)

void FUN_0c55cc34(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 auStack_178 [2];
  undefined2 uStack_170;
  undefined2 uStack_168;
  undefined4 *puStack_164;
  
  iVar6 = iRam2011ccec;
  func_0x0c4c8980(auStack_178,0,0x150);
  iVar4 = iVar6 * 0x14;
  auStack_178[0] = 0xa1408;
  uStack_170 = 0xc;
  uStack_168 = (undefined2)iVar6;
  iVar7 = iVar4;
  FUN_0c130d20(3,0x2cbd64b0,0x2cbd649c,0x2cd36e14,iVar4,iVar6);
  if (iVar4 != 0) {
    puStack_164 = (undefined4 *)func_0x0c4c7a40(iVar4);
    if (puStack_164 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cbd64d4,0x2cbd649c,0x2cd36e14,iVar7,iVar6);
      goto LAB_0c55ccfe;
    }
    if (0 < iRam2011ccec) {
      iVar6 = 0;
      iVar7 = 0;
      puVar5 = puStack_164;
      do {
        uVar1 = *(undefined4 *)(iVar6 + 0x2011cd44);
        uVar2 = *(undefined4 *)(iVar6 + 0x2011cd48);
        uVar3 = *(undefined4 *)(iVar6 + 0x2011cd4c);
        *(undefined4 *)((int)puStack_164 + iVar6) = *(undefined4 *)(iVar6 + 0x2011cd40);
        *(undefined4 *)((int)puStack_164 + iVar6 + 4) = uVar1;
        *(undefined4 *)((int)puStack_164 + iVar6 + 0xc) = uVar3;
        *(undefined4 *)((int)puStack_164 + iVar6 + 8) = uVar2;
        *(undefined4 *)((int)puStack_164 + iVar6 + 0x10) = *(undefined4 *)(iVar6 + 0x2011cd50);
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 0x14;
        FUN_0c130d20(6,0x2cbd6500,0x2cbd6454,0x2cd36e14,*puVar5,puVar5[1],
                     *(undefined1 *)((int)puVar5 + 0xd),puVar5[2],*(undefined1 *)(puVar5 + 3));
        puVar5 = puVar5 + 5;
      } while (iVar7 < iRam2011ccec);
    }
  }
  FUN_0c9e5204(auStack_178,0);
LAB_0c55ccfe:
  if (puStack_164 != (undefined4 *)0x0) {
    func_0x0c4c7aa8();
  }
  return;
}


