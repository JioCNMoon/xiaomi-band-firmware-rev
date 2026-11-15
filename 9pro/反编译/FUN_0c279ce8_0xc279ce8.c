//  @ 0xc279ce8  (thumb)

void FUN_0c279ce8(undefined4 param_1,undefined1 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  ushort uVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  undefined1 *puVar14;
  int iStack_a4;
  int iStack_94;
  undefined1 auStack_90 [24];
  undefined4 uStack_78;
  int iStack_74;
  undefined4 uStack_70;
  undefined1 auStack_6c [64];
  
  iVar11 = *(int *)(param_2 + 4);
  uVar2 = FUN_0c279774(param_1,*param_2);
  cVar9 = '\0';
  iStack_a4 = 0x6e;
  puVar14 = param_2;
  for (uVar10 = 0; uVar10 < (byte)param_2[0x14]; uVar10 = uVar10 + 1) {
    if (*(short *)(puVar14 + 0x16) != 1) {
      iVar3 = FUN_0c271910(*(short *)(puVar14 + 0x16),iVar11 + 0x4c);
      if (iVar3 != 0) {
        uVar4 = func_0x0c1bef90(0x2c6b9634,uVar2);
        func_0x0c1be908();
        func_0x0c4349c0(auStack_90,0);
        FUN_0c27201c(*(undefined2 *)(puVar14 + 0x16),iVar11 + 0x4c,auStack_90);
        iVar3 = iStack_74;
        if (iStack_74 == 0) {
          iVar3 = 0x2c62996e;
        }
        FUN_0c269252(uVar4,iVar3);
        FUN_0c269274(uVar4,uStack_78);
        if (*(short *)(puVar14 + 0x16) == 0x7f) {
          uStack_70 = 0;
          func_0x0c4349c0(auStack_6c,0,0x3c);
          func_0x0c068350(&uStack_70,0x40,0x2c6bd1d7,auStack_90);
          uVar5 = FUN_0c268f10(uVar4);
          func_0x0c1bba44(uVar5,1);
          uVar5 = func_0x0c1deba0(uVar4);
          func_0x0c1e17d8(uVar5,&uStack_70);
          func_0x0c1bafe2(uVar5,1,0,0);
          iStack_94 = 0;
          func_0x0c1c4020(&uStack_70,&iStack_94);
          uVar13 = iStack_94 << 0xb;
          uVar6 = FUN_0c268f30(uVar4);
          uVar7 = func_0x0c2f3b20(0x200c90c0);
          func_0x0c1c305a(uVar6,uVar7,0);
          func_0x0c1bc8b8(uVar6,uVar5,0x15,0,0);
          func_0x0c1b913a(uVar6,0x128 - (uVar13 >> 0x15));
          func_0x0c1e44d8(uVar6,3);
          uVar7 = FUN_0c268ff0(uVar4);
          func_0x0c1bc8b8(uVar7,uVar5,0xd,0,0);
          uVar8 = func_0x0c2f3b20(0x200c90b8);
          func_0x0c1c305a(uVar7,uVar8,0);
          func_0x0c1b913a(uVar7,0x128);
          func_0x0c1e44d8(uVar7,3);
          iVar3 = func_0x0c2e6c74();
          if (iVar3 != 0) {
            func_0x0c1bafe2(uVar5,3,0,0);
            func_0x0c1bc8b8(uVar6,uVar5,0x12,0,0);
            func_0x0c1bc8b8(uVar7,uVar5,0xf,0,0);
            func_0x0c1c308a(uVar6,3,0);
            func_0x0c1c308a(uVar7,3,0);
            if (cRam200c9008 == '\t') {
              iVar3 = func_0x0c2f3b20(0x200c90c0);
              func_0x0c1b916c(uVar6,(int)(short)(*(short *)(iVar3 + 8) -
                                                (short)*(char *)(iVar3 + 0xd)));
            }
          }
          sVar12 = 0x5c;
        }
        else {
          to_attr_key(uVar4,auStack_90);
          iVar3 = FUN_0c268f10(uVar4);
          uVar5 = func_0x0c2f3b20(0x200cd96c);
          func_0x0c1c305a(iVar3,uVar5,0);
          func_0x0c1bc880(iVar3);
          uVar5 = FUN_0c268f30(uVar4);
          sVar1 = *(short *)(iVar3 + 0x18);
          sVar12 = *(short *)(iVar3 + 0x14);
          uVar6 = func_0x0c2f3b20(0x200c90b8);
          func_0x0c1c305a(uVar5,uVar6,0);
          func_0x0c1b913a(uVar5,(int)(short)((sVar12 + 0x127) - sVar1));
          func_0x0c1bc8b8(uVar5,iVar3,0x13,0,0x1a);
          uVar5 = FUN_0c268ff0(uVar4);
          func_0x0c1b913a(uVar5,0x128);
          uVar6 = func_0x0c2f3b20(0x200c90b8);
          func_0x0c1c305a(uVar5,uVar6,0);
          sVar12 = 0x70;
        }
        func_0x0c1baf58(uVar4,0x128,sVar12);
        func_0x0c1baf42(uVar4,0x10,iStack_a4);
        iStack_a4 = (int)(short)((short)iStack_a4 + 0x14 + sVar12);
        cVar9 = cVar9 + '\x01';
      }
    }
    puVar14 = puVar14 + 4;
  }
  if (cVar9 == '\0') {
    func_0x0c1c2784(uVar2);
  }
  return;
}


