// FUN_0c59d560 @ 0xc59d560  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59d560(void)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined1 *puStack_90;
  uint uStack_84;
  int iStack_80;
  undefined *puStack_7c;
  int iStack_78;
  undefined *puStack_70;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  uVar2 = func_0x0c4c8d58(uRam2011f1f4,0);
  func_0x0c4c7eb8();
  func_0x0c4c7fa0(uVar2,0x2cbe4b5c);
  uRam2011f1f8 = uVar2;
  func_0x0c4c91b0(uVar2,0x10);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c8628(uVar2,0x20000064);
  func_0x0c4c8770(uVar2,0);
  func_0x0c4c88f8(uVar2,0);
  func_0x0c4c7ed8(uVar2,0);
  func_0x0c4c90e0(uVar2,0);
  func_0x0c4c8898(uVar2,0);
  func_0x0c4c89c0(uVar2,0);
  func_0x0c4c7c60(uVar2,0);
  func_0x0c4c80a0(uVar2,0);
  func_0x0c4c93c0(uVar2,0);
  uRam2011f1f0 = func_0x0c4c8d58(uVar2,0);
  func_0x0c4c7eb8();
  func_0x0c4c7fa0(uRam2011f1f0,0x2cbe4b8c);
  func_0x0c4c8960(uRam2011f1f0,2);
  func_0x0c4c7c08(uRam2011f1f0,0);
  func_0x0c4c8090(uRam2011f1f0);
  func_0x0c4c83f0(uRam2011f1f0,&UNK_0c65cf8d,0);
  iVar7 = 0;
  iVar8 = 0x14;
  puVar10 = (undefined4 *)0x2011f18c;
  puStack_90 = (undefined1 *)0x2011f1e3;
  iVar11 = 0x2011f1a4;
  do {
    uRam2011f1a0 = 4;
    uVar3 = func_0x0c4c81e0(uVar2,0);
    puVar10 = puVar10 + 1;
    *puVar10 = uVar3;
    func_0x0c4c7eb8();
    puStack_90 = puStack_90 + 1;
    *puStack_90 = 0;
    uVar3 = *puVar10;
    iVar4 = func_0x0c4c86f8(0);
    iVar5 = iVar4 + -0x28;
    if (iVar5 < 0) {
      iVar5 = iVar4 + -0x25;
    }
    func_0x0c4c8628(uVar3,iVar5 >> 2,0xf0);
    func_0x0c4c7c08(*puVar10,iVar8,0x20000019);
    func_0x0c4c8090(*puVar10);
    func_0x0c4c8900(*puVar10,0);
    func_0x0c4c83f8(*puVar10,0);
    func_0x0c4c8768(*puVar10,&iStack_80);
    iVar8 = iVar8 + (iStack_78 - iStack_80) + 10;
    func_0x0c4c91b0(*puVar10,0x10);
    func_0x0c4c91b0(*puVar10,2);
    func_0x0c4c7e20(iVar11,0x50,4);
    pcVar6 = (char *)(iVar7 + 0x2cd3d58b);
    iVar4 = 0;
    do {
      iVar5 = 0;
      pcVar9 = pcVar6;
      do {
        while( true ) {
          pcVar9 = pcVar9 + 1;
          if (*pcVar9 == '\0') break;
          uStack_84 = func_0x0c4c8d58(*puVar10,0);
          func_0x0c4c7eb8();
          func_0x0c4c7fa0(uStack_84,0x2cbe4bb8);
          func_0x0c4c8628(uStack_84,8,0x10);
          func_0x0c4c7c08(uStack_84,iVar5,iVar4);
          func_0x0c4c7b10(uStack_84,0xff0000,0);
          uVar1 = uStack_84;
          func_0x0c4c88f8(uStack_84,0);
          func_0x0c4c7ed8(uVar1,0);
          func_0x0c4c90e0(uVar1,0);
          func_0x0c4c8898(uVar1,0);
          uVar1 = uStack_84;
          func_0x0c4c89c0(uStack_84,0);
          func_0x0c4c7c60(uVar1,0);
          func_0x0c4c80a0(uVar1,0);
          func_0x0c4c93c0(uVar1,0);
          func_0x0c4c91b0(uStack_84,0x10);
          func_0x0c4c91b0(uStack_84,2);
          func_0x0c4c8550(iVar11,&uStack_84);
          iVar5 = iVar5 + 6;
          func_0x0c4c8090(uStack_84);
          if (iVar5 == 0x36) goto LAB_0c59d7ee;
        }
        iVar5 = iVar5 + 6;
      } while (iVar5 != 0x36);
LAB_0c59d7ee:
      iVar4 = iVar4 + 0xc;
      pcVar6 = pcVar6 + 9;
    } while (iVar4 != 0x84);
    iVar7 = iVar7 + 99;
    iVar11 = iVar11 + 0x10;
    if (iVar7 == 0x18c) {
      uRam2011f1ec = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7eb8();
      func_0x0c4c7fa0(uRam2011f1ec,0x2cbe4be0);
      func_0x0c4c7c08(uRam2011f1ec,0x20000012,0x2000003d);
      func_0x0c4c81b8(uRam2011f1ec,0x48);
      uRam2011f180 = func_0x0c4c8d58(uVar2,0);
      func_0x0c4c7eb8();
      func_0x0c4c7fa0(uRam2011f180,_FUN_0c59d944);
      func_0x0c4c7c08(uRam2011f180,0x20000018,0x2000005c);
      func_0x0c4c7bc0(uRam2011f180,100,0x23);
      func_0x0c4c81b8(uRam2011f180,0x70);
      uVar2 = uRam2011f180;
      func_0x0c4c88f8(uRam2011f180,0);
      func_0x0c4c7ed8(uVar2,0);
      func_0x0c4c90e0(uVar2,0);
      func_0x0c4c8898(uVar2,0);
      uVar2 = uRam2011f180;
      func_0x0c4c89c0(uRam2011f180,0);
      func_0x0c4c7c60(uVar2,0);
      func_0x0c4c80a0(uVar2,0);
      func_0x0c4c93c0(uVar2,0);
      func_0x0c4c8770(uRam2011f180,0);
      uStack_84 = uStack_84 & 0xff000000;
      func_0x0c4c8cb8(uRam2011f180,uStack_84,0);
      func_0x0c4c8930(&iStack_80);
      uStack_5c = 0xff;
      puStack_7c = &UNK_0c65c9b5;
      uStack_58 = 0x80000000;
      uStack_54 = 0;
      uStack_50 = 1000;
      puStack_70 = &UNK_0c65cebd;
      iStack_80 = 0x2011f120;
      func_0x0c4c7ce0(&iStack_80);
      uRam2011f210 = func_0x0c4c8dc0();
      uRam2011f214 = 0;
      uRam2011f188 = 0;
      uRam2011f18c = 0;
      uRam2011f20c = 0;
      return;
    }
  } while( true );
}


