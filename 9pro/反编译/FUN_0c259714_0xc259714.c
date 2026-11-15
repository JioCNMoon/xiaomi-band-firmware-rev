//  @ 0xc259714  (thumb)

void FUN_0c259714(int param_1,int param_2)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  short sStack_58;
  short sStack_56;
  undefined1 auStack_54 [4];
  undefined4 uStack_50;
  undefined4 uStack_44;
  short sStack_38;
  short sStack_36;
  undefined1 uStack_30;
  undefined1 uStack_2e;
  byte bStack_2c;
  
  iVar6 = param_2;
  func_0x0c06b0e8(6,0x2c6b0e77,0x2c6b3184,0x2c6b3e3f,param_2);
  pcVar4 = (char *)FUN_0c2594dc(param_2);
  if (pcVar4 == (char *)0x0) {
    func_0x0c06b0e8(3,0x2c6b0e97,0x2c6b3184,0x2c6b3e3f,iVar6);
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x24);
  if (*pcVar4 == '\0') {
    uVar5 = 0x2c6b0eb1;
  }
  else {
    uVar5 = 0x2c6b0ec5;
  }
  uVar5 = func_0x0c0645e0(uVar5);
  func_0x0c473db8(param_1,uVar8,uVar5);
  piVar2 = piRam200cd7c4;
  if ((param_2 - 0xbU < 2) || (param_2 - 0x10U < 2)) {
    if (piRam200cd7c4[2] == 0) {
      iVar6 = func_0x0c1bf09c(param_1);
      piVar3 = piRam200cd7c4;
      piVar2[2] = iVar6;
      func_0x0c2f3a68(piVar3[2]);
      func_0x0c1baf58(piRam200cd7c4[2],0x27d1,0x2a);
      func_0x0c1bbaba(piRam200cd7c4[2],0x10);
      func_0x0c1bba44(piRam200cd7c4[2],2);
      func_0x0c1bafe2(piRam200cd7c4[2],2,0,0x54);
      uVar8 = func_0x0c1deba0(piRam200cd7c4[2]);
      func_0x0c1e17d8(uVar8,0x2c6b0eda);
      func_0x0c1bafe2(uVar8,7,0,0);
      uVar5 = func_0x0c1debbc(piRam200cd7c4[2]);
      uVar7 = func_0x0c2f3b20(0x200c90b8);
      func_0x0c1c305a(uVar5,uVar7,0);
      func_0x0c1bafe2(uVar5,7,0x28,0);
      iVar6 = func_0x0c2e6c74();
      if (iVar6 != 0) {
        func_0x0c1bafe2(uVar8,8,0,0);
        func_0x0c1bafe2(uVar5,8,0xffffffd8,0);
      }
    }
    uVar8 = func_0x0c1c073c(piRam200cd7c4[2],1);
    uVar5 = func_0x0c0645e0(0x2c6b0f02);
    func_0x0c1e3e08(uVar8,uVar5);
    func_0x0c1c11e4(piRam200cd7c4[2],&UNK_0c2d9c09);
    func_0x0c1c1158(piRam200cd7c4[2],&UNK_0c2d9c09,7,param_2);
  }
  piVar2 = piRam200cd7c4;
  if (*piRam200cd7c4 == 0) {
    iVar6 = func_0x0c1debbc(param_1);
    piVar3 = piRam200cd7c4;
    *piVar2 = iVar6;
    func_0x0c1c308a(*piVar3,2,0);
    func_0x0c1baf58(*piRam200cd7c4,0x130,0x27d1);
    iVar6 = *piRam200cd7c4;
    uVar8 = func_0x0c2f3b20(0x200c90b0);
    func_0x0c1c305a(iVar6,uVar8,0);
    func_0x0c1bafe2(*piRam200cd7c4,2,0,0x86);
  }
  iVar6 = FUN_0c25867c(param_2);
  if (iVar6 == 0) {
    func_0x0c06b0e8(4,0x2c6b0fab,0x2c6bf31a,0x2c6b3921);
  }
  else {
    func_0x0c1e3e08(*piRam200cd7c4,iVar6);
    func_0x0c1c3e1c(auStack_54);
    uStack_30 = 0;
    uStack_44 = func_0x0c1c13a8();
    bStack_2c = bStack_2c & 0xf8;
    uStack_50 = func_0x0c2f3b20(0x200c90b0);
    uStack_2e = 1;
    func_0x0c1d9f40(&sStack_58,iVar6,uStack_50,(int)sStack_36,(int)sStack_38,0x130,0);
    func_0x0c06b0e8(6,0x2c6b0f16,0x2c6bf31a,0x2c6b3921,iVar6,(int)sStack_58,(int)sStack_56,0);
    if (0x6c < sStack_56) {
      uVar8 = 3;
      goto LAB_0c259954;
    }
  }
  func_0x0c1b916c(*piRam200cd7c4,0x27d1);
  uVar8 = 0;
LAB_0c259954:
  func_0x0c1e44d8(*piRam200cd7c4,uVar8);
  func_0x0c434f78(*piRam200cd7c4,0x6c);
  piVar2 = piRam200cd7c4;
  if (piRam200cd7c4[1] == 0) {
    iVar6 = func_0x0c1debbc(param_1);
    piVar3 = piRam200cd7c4;
    piVar2[1] = iVar6;
    iVar6 = piVar3[1];
    uVar8 = func_0x0c2f3b20(0x200c90c0);
    func_0x0c1c305a(iVar6,uVar8,0);
    func_0x0c1c303a(piRam200cd7c4[1],0xff999999,0);
    func_0x0c1bafe2(piRam200cd7c4[1],2,0,0xf6);
  }
  uVar1 = *(ushort *)(pcVar4 + 2);
  iVar6 = piRam200cd7c4[1];
  uVar8 = func_0x0c0645fa(0x2c6b0f4d,0x2c6b0f3b);
  func_0x0c1e4450(iVar6,uVar8,uVar1 / 0x3c);
  piVar2 = piRam200cd7c4;
  if (piRam200cd7c4[3] == 0) {
    iVar6 = func_0x0c1deba0(param_1);
    piVar3 = piRam200cd7c4;
    piVar2[3] = iVar6;
    func_0x0c1e17d8(piVar3[3],0x2c6b0f5e);
    func_0x0c1bba44(piRam200cd7c4[3],2);
    func_0x0c1bafe2(piRam200cd7c4[3],2,0,300);
  }
  func_0x0c1c11e4(piRam200cd7c4[3],&UNK_0c2db54d);
  func_0x0c1c1158(piRam200cd7c4[3],&UNK_0c2db54d,4,param_2);
  piVar2 = piRam200cd7c4;
  if (piRam200cd7c4[4] == 0) {
    iVar6 = func_0x0c268ed0(param_1);
    piVar2[4] = iVar6;
    func_0x0c1bafe2(piRam200cd7c4[4],5,0,0xfffffffc);
  }
  iVar6 = piRam200cd7c4[4];
  if (*pcVar4 == '\0') {
    uVar8 = 0x2c6b0f84;
  }
  else {
    uVar8 = 0x2c6b0f97;
  }
  uVar8 = func_0x0c0645e0(uVar8);
  func_0x0c3bdb78(iVar6,0x2c64bb12,uVar8);
  func_0x0c1c11e4(piRam200cd7c4[4],&UNK_0c2df5a9);
  func_0x0c1c2f3a(piRam200cd7c4[4],0xff222222,0);
  func_0x0c1c1158(piRam200cd7c4[4],&UNK_0c2df5a9,7,param_2);
  return;
}


