//  @ 0xc21afbc  (thumb)

void FUN_0c21afbc(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  
  func_0x0c06b0e8(6,0x2c68580b,0x2c69a05d,0x2c69bafc);
  if (*(int *)(param_1 + 0x1c) == 0) {
    uVar5 = 0x2c685832;
  }
  else {
    pcVar9 = *(char **)(param_1 + 0x18);
    if (*pcVar9 != '\x14') {
      uVar2 = 3;
      uVar5 = 0x2c68585a;
      goto LAB_0c21aff0;
    }
    uVar7 = (uint)(byte)pcVar9[1];
    func_0x0c06b0e8(6,0x2c699efb,0x2c69a05d,0x2c69bafc,uVar7);
    if (pcVar9[1] != '\x0f') {
      if (pcVar9[1] != '\x11') {
        return;
      }
      func_0x0c06b0e8(6,0x2c69abb1,0x2c69a05d,0x2c69bafc,uVar7);
      cVar1 = pcVar9[0x10];
      uRam200cae40 = 0;
      func_0x0c06b0e8(6,0x2c69abd5,0x2c69a05d,0x2c69bafc,cVar1);
      if (iRam200cae34 == 0) {
        return;
      }
      if (cVar1 != '\0') {
        return;
      }
      func_0x0c1c2cf2(uRam200cae30);
      iVar3 = FUN_0c216aac((int)sRam200cae5c);
      uVar5 = uRam200cae30;
      uVar2 = func_0x0c1deba0(uRam200cae30);
      func_0x0c1e17d8(uVar2,0x2c699b6b);
      func_0x0c1bafe2(uVar2,2,0,0x76);
      uVar2 = func_0x0c1debbc(uVar5);
      func_0x0c1b913a(uVar2,0x130);
      func_0x0c06b0e8(6,0x2c69abf7,0x2c69a05d,0x2c69bacd,*(undefined4 *)(iVar3 + 8));
      uVar6 = *(undefined4 *)(iVar3 + 8);
      uVar4 = func_0x0c0645e0(0x2c69ac1a);
      func_0x0c1e4450(uVar2,0x2c77db45,uVar6,uVar4);
      uVar4 = func_0x0c2f3b20(0x200c90a8);
      func_0x0c1c305a(uVar2,uVar4,0);
      func_0x0c1bafe2(uVar2,2,0,0xea);
      func_0x0c1c308a(uVar2,2,0);
      uVar5 = func_0x0c3bda64(uVar5);
      func_0x0c1baf58(uVar5,0x144,0x50);
      uVar2 = func_0x0c0645e0(0x2c69ac30);
      func_0x0c3bdb78(uVar5,uVar2);
      func_0x0c1bafe2(uVar5,2,0,0x18c);
      func_0x0c3bdaba(uVar5,0xff222222);
      func_0x0c1c309a(uVar5,0x28,0);
      uVar2 = func_0x0c2f3b20(0x200ba28c);
      func_0x0c1c305a(uVar5,uVar2,0);
      func_0x0c1c1158(uVar5,&UNK_0c298d05,7,0);
      iRam200cae34 = 0;
      return;
    }
    func_0x0c06b0e8(6,0x2c699ff3,0x2c69a05d,0x2c69bafc,uVar7);
    func_0x0c06b0e8(6,0x2c69aaf6,0x2c69a05d,0x2c69bafc,*piRam200cae38,piRam200cae38[1],
                    *(undefined4 *)(pcVar9 + 0x10),*(undefined4 *)(pcVar9 + 0x14));
    if (iRam200cae58 == 0) {
      uVar5 = 0x2c69ab3f;
    }
    else {
      iVar3 = *(int *)(pcVar9 + 0x10);
      iVar8 = *(int *)(pcVar9 + 0x14);
      if (iVar3 != 0 || iVar8 != 0) {
        if (iVar8 != piRam200cae38[1] || iVar3 != *piRam200cae38) {
          func_0x0c06b0e8(4,0x2c69ab6b,0x2c69a05d,0x2c69bafc,*piRam200cae38,piRam200cae38[1],iVar3,
                          iVar8);
          return;
        }
      }
      FUN_0c218e44();
      iRam200cae58 = 0;
      iVar3 = FUN_0c218d34(pcVar9 + 0x10);
      iRam200cae3c = iVar3;
      if (iRam200cae48 != 0 || iRam200cae4c != 0) {
        FUN_0c218370();
        if (*(short *)(iVar3 + 8) == 0) {
          registerListener();
          return;
        }
        FUN_0c218c40(uRam200cae30);
        return;
      }
      uVar5 = 0x2c699fc0;
    }
  }
  uVar2 = 4;
LAB_0c21aff0:
  func_0x0c06b0e8(uVar2,uVar5,0x2c69a05d,0x2c69bafc);
  return;
}


