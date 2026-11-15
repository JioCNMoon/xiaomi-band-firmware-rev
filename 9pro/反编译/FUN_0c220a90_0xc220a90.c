//  @ 0xc220a90  (thumb)

void FUN_0c220a90(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puStack_54;
  undefined1 auStack_50 [4];
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 auStack_48 [5];
  undefined4 uStack_34;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    if (cRam200cb432 == '\0') {
      func_0x0c09993c(uRam200c8d8c,0x200cafb0);
      cRam200cb432 = '\x01';
    }
    if (param_3 != 0) {
      iRam200cb684 = param_3;
    }
    uVar2 = func_0x0c0645e0(0x2c69c54e);
    uVar2 = func_0x0c4340b0(param_2,uVar2,1,&UNK_0c29ed13);
    auStack_50[0] = cRam200cb4c4 == '\0';
    auStack_50[1] = cRam200cb4c4 == '\x02';
    auStack_50[2] = cRam200cb4c4 == '\x01';
    auStack_48[0] = uRam2c69df94;
    auStack_48[1] = uRam2c69df98;
    auStack_48[2] = uRam2c69df9c;
    auStack_48[3] = uRam2c69dfa0;
    auStack_48[4] = uRam2c69dfa4;
    uStack_34 = uRam2c69dfa8;
    uStack_4a = uRam2c69dfae;
    uStack_4c = uRam2c69dfac;
    uVar3 = func_0x0c1bf09c(param_2);
    func_0x0c1ba638();
    func_0x0c1baf58(uVar3,0x2064,0x27d1);
    func_0x0c434f50(uVar3,0);
    func_0x0c1c96c0(uVar3,4);
    iVar9 = 0;
    func_0x0c1c96dc(uVar3,2,2);
    puStack_54 = (undefined4 *)0x2c69e8c4;
    puVar10 = auStack_48;
    do {
      uVar7 = *puVar10;
      uVar8 = puVar10[1];
      uVar4 = func_0x0c0645e0(*puStack_54);
      iVar5 = func_0x0c1bf09c(uVar3);
      func_0x0c1ba638();
      func_0x0c1baf58(iVar5,0x70,0xb1);
      func_0x0c1bba44(iVar5,0x80000);
      uVar6 = func_0x0c1bf09c(iVar5);
      func_0x0c1ba638();
      func_0x0c1baf58(uVar6,0x2064,0x80);
      func_0x0c1c2f7a(uVar6,uVar8,0);
      func_0x0c1c2f7a(uVar6,uVar7,1);
      func_0x0c1bafe2(uVar6,2,0);
      func_0x0c1bba44(uVar6,2);
      func_0x0c1c1158(uVar6,&UNK_0c29f8bd,4,iVar5);
      uVar6 = func_0x0c1debbc(iVar5);
      func_0x0c1e3e08(uVar6,uVar4);
      func_0x0c2eee14(uVar6,0x200c9c9c,0xff,0);
      func_0x0c1e44d8(uVar6,3);
      func_0x0c1c308a(uVar6,2,0);
      func_0x0c1c303a(uVar6,0xffffffff,0);
      func_0x0c1c303a(uVar6,0xff0d84ff,1);
      func_0x0c1b913a(uVar6,0x70);
      func_0x0c1bafe2(uVar6,5,0);
      *(uint *)(iVar5 + 0x10) = (uint)*(byte *)((int)&uStack_4c + iVar9);
      puVar1 = auStack_50 + iVar9;
      iVar9 = iVar9 + 1;
      FUN_0c21f880(iVar5,*puVar1);
      puVar10 = puVar10 + 2;
      puStack_54 = puStack_54 + 1;
    } while (iVar9 != 3);
    func_0x0c1efff6(uVar3);
    *(undefined4 *)(param_1 + 0x38) = 0x200cb54c;
    uRam200cb550 = 0x2c69c54e;
    uRam200cb54c = uVar2;
    uRam200cb554 = uVar3;
  }
  return;
}


