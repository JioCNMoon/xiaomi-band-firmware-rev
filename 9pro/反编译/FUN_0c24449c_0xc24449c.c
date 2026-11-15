//  @ 0xc24449c  (thumb)

void FUN_0c24449c(byte *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  undefined1 auStack_2c [4];
  uint uStack_28;
  int iStack_1c;
  
  if (*param_1 == 0) {
    pcVar6 = *(char **)(param_1 + 0x18);
    cVar1 = *pcVar6;
    if (cVar1 == '\x14') goto LAB_0c2444ca;
    uVar3 = 0x130;
    while( true ) {
      func_0x0c064b8a(0x2c6a6031,uVar3);
LAB_0c2444ca:
      if (pcVar6[1] == '\b') break;
      uVar3 = 0x131;
    }
    uVar8 = *(uint *)(pcVar6 + 0x10);
    func_0x0c06b0e8(6,0x2c6aa534,0x2c6a600e,0x2c6abd72,uVar8,**(undefined2 **)(pcVar6 + 0x18));
    psVar4 = *(short **)(pcVar6 + 0x14);
    if (psVar4 != (short *)0x0) {
      if (*psVar4 != 0x14) {
        func_0x0c06b0e8(3,0x2c6aa4cf,0x2c6a600e,0x2c6abd72,*psVar4,cVar1);
        return;
      }
      psVar4 = psVar4 + 1;
    }
    puVar9 = *(ushort **)(pcVar6 + 0x18);
    uVar7 = (uint)*puVar9;
    iVar2 = FUN_0c241268(uVar8,psVar4);
    if (iVar2 == 0) {
      uVar5 = 0x2c6abccd;
      uVar3 = 0x2c6aa55b;
      uVar7 = uVar8;
    }
    else {
      iVar2 = func_0x0c071170(uVar7);
      if (iVar2 == 0) {
        uVar5 = 0x2c6ab9e6;
        uVar3 = 0x2c6aa58b;
      }
      else {
        func_0x0c4349f0(iVar2,puVar9 + 1,uVar7);
        func_0x0c4349c0(auStack_2c,0,0x10);
        auStack_2c[0] = 0x83;
        uStack_28 = uVar7;
        iStack_1c = iVar2;
        uVar7 = func_0x0c093fa4(0x200cc23c,uVar8,auStack_2c,&UNK_0c2c0b41,0);
        if (uVar7 == 0) {
          return;
        }
        uVar5 = 0x2c6ab9e6;
        uVar3 = 0x2c6aa5b2;
      }
    }
  }
  else {
    uVar5 = 0x2c6abd72;
    uVar3 = 0x2c69264e;
    uVar7 = (uint)*param_1;
  }
  func_0x0c06b0e8(3,uVar3,0x2c6a600e,uVar5,uVar7);
  return;
}


