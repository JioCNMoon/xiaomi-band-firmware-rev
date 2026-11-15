// unsubscribe_all_protobuf @ 0xc652fb0  (FUN_0c3a2658)

/* WARNING: FUN_0c3fd070 at (ram,0x0c6530f0) overlaps instruction at (ram,0x0c6530ee)
    */

void unsubscribe_all_protobuf(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *unaff_r6;
  undefined1 *puVar6;
  undefined4 in_r12;
  undefined4 **ppuVar7;
  char cVar8;
  char in_OV;
  undefined1 auStack_90 [24];
  undefined1 auStack_78 [4];
  byte abStack_74 [36];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined3 uStack_34;
  undefined1 auStack_2e [22];
  undefined4 *apuStack_18 [2];
  
  puVar6 = &stack0xfffffff0;
  ppuVar7 = apuStack_18;
  func_0x0c130d20(6,0x2cb8e960,0x2cb9da58,0x2cd4bcbc);
  iRam20126ecc = func_0x0c2ef21c();
  if (iRam20126ecc == 0) {
    func_0x0c130d20(6,0x2cc16b90,0x2cb9da58,0x2cd4bcbc);
    return;
  }
  puVar3 = (undefined4 *)func_0x0c2f07a4(iRam20126ecc,0x20126ebc,0x200e0674);
  apuStack_18[0] = puVar3;
  func_0x0c130d20(6,0x2cc16bb4,0x2cb9da58,0x2cd4bca8);
  apuStack_18[0] = (undefined4 *)func_0x0c2f0970(iRam20126ebc,0x200e06a8);
  func_0x0c130d20(6,0x2cc16bd4,0x2cb9da58,0x2cd4bca8);
  if (iRam20126eb4 != 0) {
    return;
  }
  cVar8 = '\0';
  iRam20126eb4 = func_0x0c13903c();
  if (iRam20126eb4 != 0) {
    uVar4 = func_0x0c641480();
    func_0x0c223994(uVar4,iRam20126eb4);
    return;
  }
  iVar5 = func_0x0c124180(0x2cc16bec,0x108,0);
  if (cVar8 == in_OV) {
    iVar5 = 0x33;
  }
  else {
    *(undefined4 **)(iVar5 + -0x2e0) = apuStack_18[0];
    *(undefined4 *)(iVar5 + -0x2dc) = in_r12;
    ppuVar7 = (undefined4 **)auStack_90;
    puVar6 = auStack_78;
    puVar3 = &uStack_50;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_50 = uRam2cd4bd6c;
    uStack_4c = uRam2cd4bd70;
    uStack_48 = uRam2cd4bd74;
    uStack_44 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    if (iRam20126ebc == 0) {
      unsubscribe_all_protobuf();
    }
    unaff_r6 = (undefined4 *)0x20126ecc;
    iVar5 = iRam20126ecc;
    if (iRam20126ecc == 0) {
      func_0x0c130d20(6,0x2cc16b90,0x2cb9da58,0x2cd4bc04);
      return;
    }
  }
  *(undefined4 *)(puVar6 + 4) = 0;
  *(undefined2 *)(puVar6 + 8) = 0;
  func_0x0c2ef7c4(iVar5,puVar6 + 4,puVar6 + 3);
  func_0x0c4c8980(puVar6 + 0x48,0,0x20);
  ppuVar7[4] = (undefined4 *)(uint)(byte)puVar6[4];
  ppuVar7[3] = (undefined4 *)(uint)(byte)puVar6[5];
  ppuVar7[2] = (undefined4 *)(uint)(byte)puVar6[6];
  ppuVar7[1] = (undefined4 *)(uint)(byte)puVar6[7];
  *ppuVar7 = (undefined4 *)(uint)(byte)puVar6[8];
  func_0x0c12a8bc(puVar6 + 0x48,0x20,0x2cb9281c,puVar6[9]);
  *(undefined2 *)(puVar6 + 0x33) = *(undefined2 *)(puVar6 + 0x48);
  puVar6[0x35] = puVar6[0x4a];
  iVar5 = func_0x0c4c85b0(puVar6 + 0x48);
  *(undefined4 *)(puVar6 + 0x18) = 0;
  puVar6[0x1b] = 0xf6;
  uVar1 = puVar6[iVar5 + 0x46];
  *(undefined4 *)(puVar6 + 0x1c) = 0x30;
  puVar6[0x37] = uVar1;
  uVar1 = puVar6[iVar5 + 0x45];
  uVar2 = puVar6[iVar5 + 0x47];
  *(undefined4 *)(puVar6 + 0x10) = 0;
  *(undefined4 *)(puVar6 + 0x20) = 0;
  *(undefined4 *)(puVar6 + 0x24) = 0;
  puVar6[0x36] = uVar1;
  puVar6[0x12] = 5;
  *(undefined4 *)(puVar6 + 0xc) = 0;
  *(undefined4 *)(puVar6 + 0x14) = 0;
  puVar6[0x38] = uVar2;
  if (iRam20126ec8 != 0) {
    func_0x0c2f125c(*unaff_r6);
    iRam20126ec8 = 0;
  }
  func_0x0c130d20(6,0x2cb8e960,0x2cb9da58,0x2cd4bc04);
  uVar4 = *unaff_r6;
  ppuVar7[1] = (undefined4 *)0x0;
  ppuVar7[2] = (undefined4 *)0x200e069c;
  *ppuVar7 = (undefined4 *)0x0;
  func_0x0c2f118c(uVar4,puVar6 + 0xc,puVar3,0x1f);
  return;
}


