//  @ 0xc2df6ac  (thumb)

void FUN_0c2df6ac(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  ushort *puVar6;
  undefined1 auStack_78 [8];
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined1 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  int iStack_18;
  undefined4 uStack_14;
  
  uStack_14 = *(undefined4 *)(unaff_r6 * 2);
  iStack_18 = param_1;
  puVar1 = (undefined4 *)func_0x0c2de660(1,param_2,param_1,param_1 << 1);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c6e59d5,0x2c68b4ac,0x2c6e8776);
    return;
  }
  FUN_0c2d8210();
  uVar4 = uRam200d05cc;
  *(byte *)(puVar1 + 0xc) = *(byte *)(puVar1 + 0xc) | 0x20;
  if ((param_1 == 0) || (puVar6 = *(ushort **)(param_1 + 8), puVar6 == (ushort *)0x0)) {
    func_0x0c06b0e8(3,0x2c6e5a0c,0x2c68b4ac,0x2c6e8776);
    puVar6 = (ushort *)0x0;
  }
  FUN_0c2d7c2c(uVar4 & 0xffffff9f | 0x40,puVar1);
  func_0x0c3b466c(0x430004,0);
  iVar2 = func_0x0c2606c8();
  func_0x0c3b466c(0x430002,puVar1,1);
  func_0x0c3b466c(7,0);
  if (puVar6 != (ushort *)0x0) {
    func_0x0c06b0e8(6,0x2c6e5a2c,0x2c68b4ac,0x2c6e8776,(char)puVar6[0x18]);
    uVar4 = (uint)*(byte *)((int)puVar6 + 0x23);
    uVar5 = (uint)(byte)puVar6[0x11];
    func_0x0c06b0e8(6,0x2c6e5a4a,0x2c68b4ac,0x2c6e8776,uVar5,uVar4);
    if ((char)puVar6[0x18] != '\0') {
      if (((char)puVar6[0x11] == '\0') || (*(char *)((int)puVar6 + 0x23) == '\0')) {
        func_0x0c4349c0(auStack_78,0,0x60);
        uStack_70 = *puVar1;
        uStack_6c = puVar1[1];
        uStack_68 = puVar1[2];
        uStack_64 = puVar1[3];
        uStack_60 = puVar1[4];
        uStack_5c = puVar1[5];
        uStack_58 = puVar1[6];
        uStack_54 = puVar1[7];
        uStack_50 = puVar1[8];
        uStack_4c = puVar1[9];
        uStack_48 = puVar1[10];
        uStack_44 = puVar1[0xb];
        uStack_40 = puVar1[0xc];
        uStack_3c = puVar1[0xd];
        uStack_38 = (uint)*puVar6;
        uStack_30 = (undefined1)puVar6[0x1c];
        uStack_28 = *(undefined4 *)(puVar6 + 0x20);
        uStack_24 = *(undefined4 *)(puVar6 + 0x22);
        uStack_20 = 4;
        iVar2 = FUN_0c2d5f0c(&UNK_0c3551f3,2);
        if (iVar2 != 0) {
          func_0x0c06b0e8(6,0x2c6e5a74,0x2c68b4ac,0x2c6e8776,uVar5,uVar4);
          func_0x0c42e7f0(0x430008,auStack_78);
          cdp_warn(puVar1,0);
          return;
        }
        func_0x0c42e7f0(0x430006,auStack_78);
        return;
      }
      goto LAB_0c2df800;
    }
  }
  iVar3 = func_0x0c2606c8();
  if (iVar3 == 0) {
    FUN_0c2de7d8(1,0);
  }
LAB_0c2df800:
  if (iVar2 != 0) {
    func_0x0c3b466c(0xf0011,0);
  }
  return;
}


