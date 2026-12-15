// is_in_pair @ 0xc7248d1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_in_pair(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  undefined8 uVar6;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  
  uVar2 = _DAT_0c724a4c;
  if ((param_1 == 0) || (psVar5 = *(short **)(param_1 + 0x114), psVar5 == (short *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c724a5c,_DAT_0c724a50,_DAT_0c724a4c);
    return;
  }
  if (*psVar5 != 0x180d) {
    func_0x0ca4ef40(3,0,_DAT_0c724a58,_DAT_0c724a50,_DAT_0c724a4c,(char)*psVar5,
                    *(undefined1 *)((int)psVar5 + 1));
    return;
  }
  if (psVar5[4] != 0x1a) {
    func_0x0ca4ef40(3,0,_DAT_0c724a54,_DAT_0c724a50,_DAT_0c724a4c,psVar5[4]);
    return;
  }
  uVar4 = (uint)*(byte *)(psVar5 + 6);
  func_0x0ca4ef40(6,0,_DAT_0c724a60,_DAT_0c724a50,_DAT_0c724a4c,uVar4);
  piVar3 = _DAT_0c724a6c;
  cVar1 = (char)psVar5[6];
  if (cVar1 == '\x01') {
    *_DAT_0c724a68 = 1;
    piVar3 = _DAT_0c724a6c;
    func_0x0c724370(2);
    if (*piVar3 != 0 || piVar3[1] != 0) {
      func_0x0c8edbd8();
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    func_0x0ca4ef40(6,0,_DAT_0c724a74,_DAT_0c724a50,_DAT_0c724a70,uVar4);
  }
  else {
    if (cVar1 != '\x02') {
      func_0x0ca4ef40(3,0,_DAT_0c724a64,_DAT_0c724a50,uVar2,cVar1);
      return;
    }
    *_DAT_0c724a68 = 0;
    func_0x0c724370(1);
    if (*piVar3 != 0 || piVar3[1] != 0) {
      func_0x0c8edbd8();
      *piVar3 = 0;
      piVar3[1] = 0;
    }
    uStack_178 = 0xa8c0;
    uStack_174 = 0;
    uStack_168 = 0;
    uStack_164 = 0;
    uStack_170 = 0;
    uStack_16c = _DAT_0c724a7c;
    uVar6 = func_0x0c8ed49c(&uStack_178);
    uVar4 = 0xa8c0;
    *(undefined8 *)piVar3 = uVar6;
    func_0x0ca4ef40(6,0,_DAT_0c724a80,_DAT_0c724a50,_DAT_0c724a70,0xa8c0);
  }
  func_0x0c596e18(&uStack_178,0,0x160);
  uStack_178 = CONCAT31(0x18,(char)*psVar5);
  uStack_178 = CONCAT22(100,(undefined2)uStack_178);
  func_0x0c8ee6ac(&uStack_178,0);
  func_0x0ca4ef40(6,0,_DAT_0c724a78,_DAT_0c724a50,uVar2,uVar4);
  return;
}


