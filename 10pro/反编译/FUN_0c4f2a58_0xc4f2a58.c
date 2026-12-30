// FUN_0c4f2a58 @ 0xc4f2a58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f2a58(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  undefined1 uVar2;
  char cVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint *puVar15;
  uint *unaff_r7;
  undefined8 uVar16;
  
  iVar14 = param_4 >> 6;
  param_1 = param_1 + 0xc;
  iVar5 = FUN_0c4cb63c(*(undefined1 *)(param_1 + param_4 * 0xc),param_2,&stack0x0000007c,param_4 * 3
                       ,param_4);
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cbbd770,0x2cb7aa24,_FUN_0c4f3228,*(undefined1 *)(param_1 + param_4 * 0xc));
    goto LAB_0c4f2a46;
  }
  cVar3 = FUN_0c4ba58c(0xd);
  uVar6 = FUN_0c4ba58c(0xe);
  if (cVar3 == '\0') {
    uVar13 = 0;
    if (*(char *)(iVar14 + 8) != '\0') {
LAB_0c4f2aaa:
      uVar2 = *(undefined1 *)(param_1 + uVar13 * 0xc);
      *unaff_r7 = uVar6;
      iVar7 = FUN_0c4cb63c(uVar2);
      puVar15 = unaff_r7 + 10;
      func_0x0c4c8980(puVar15,0,0x40);
      FUN_0c12a8bc(puVar15,0x40,0x2cbbd710,cVar3,*unaff_r7 & 0xff);
      uVar8 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar8,0x2010cef8,0xff,0);
      func_0x0c4c8830(uVar8,2,0);
      func_0x0c4c9490(uVar8,puVar15);
      *(undefined2 *)(unaff_r7 + 9) = 0xaaaa;
      *(undefined1 *)((int)unaff_r7 + 0x26) = 0xaa;
      func_0x0c4c8a70(uVar8,unaff_r7[9],0);
      func_0x0c4c9188(uVar8,2,0,8);
      func_0x0c4c7ab8(uVar8);
      uVar8 = func_0x0c4c8f30();
      FUN_0c3ff898(uVar8,0x2010cf28,0xff,0);
      func_0x0c4c8830(uVar8,2,0);
      func_0x0c4c9490(uVar8,*(undefined4 *)(iVar7 + 0xc));
      *(undefined1 *)((int)unaff_r7 + 0x22) = *(undefined1 *)(iVar7 + 6);
      *(undefined2 *)(unaff_r7 + 8) = *(undefined2 *)(iVar7 + 4);
      func_0x0c4c8a70(uVar8,unaff_r7[8],0);
      func_0x0c4c9188(uVar8,2,0,0x30);
      func_0x0c4c7ab8(uVar8);
    }
  }
  else {
    uVar13 = (uint)(byte)(cVar3 - 1);
    if (uVar13 < *(byte *)(iVar14 + 8)) goto LAB_0c4f2aaa;
  }
  puVar15 = unaff_r7 + 10;
  *unaff_r7 = *(ushort *)(param_1 + param_4 * 0xc + 2) / 0x3c;
  uVar8 = func_0x0c4c81e0();
  func_0x0c4c83f8(uVar8,0);
  func_0x0c4c8770(uVar8,0);
  func_0x0c4c8628(uVar8,0x200007d1);
  func_0x0c4c8960(uVar8,0x4000);
  uVar9 = func_0x0c4c8f30(uVar8);
  FUN_0c3ff898(uVar9,0x2010cd54,0xff,0);
  func_0x0c4c8d60(uVar9,0x2cb75ab0,*unaff_r7);
  func_0x0c4c9188(uVar9,7,0);
  uVar10 = func_0x0c4c8f30(uVar8);
  func_0x0c4c8628(uVar10,0x200007d1);
  FUN_0c3ff898(uVar10,0x2010d0d8,0xff,0);
  uVar11 = FUN_0c125c54(uRam2cd1a618,uRam2cd1a61c,*unaff_r7);
  func_0x0c4c9490(uVar10,uVar11);
  func_0x0c4c8ef0(uVar10,uVar9,0x14,0,0x13);
  iVar7 = FUN_0c3fb834();
  if (iVar7 != 0) {
    func_0x0c4c9188(uVar10,7,0xfffffff6,0);
    func_0x0c4c8ef0(uVar9,uVar10,0x14,0,0xffffffed);
    func_0x0c4c8090(uVar9);
    func_0x0c4c8090(uVar10);
    iVar7 = func_0x0c4c8100(uVar9);
    iVar12 = func_0x0c4c8100(uVar10);
    func_0x0c4c8628(uVar8,iVar7 + iVar12 + 0x14,0x200007d1);
  }
  func_0x0c4c9188(uVar8,2,0,0x81);
  uVar8 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar8,0x2010cf10,0xff,0);
  uVar9 = FUN_0c125c38(0x2cbb951c);
  func_0x0c4c9490(uVar8,uVar9);
  *(undefined2 *)(unaff_r7 + 3) = 0x9999;
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0x99;
  func_0x0c4c8a70(uVar8,unaff_r7[3],0);
  func_0x0c4c9188(uVar8,2,0,0x169);
  uVar8 = func_0x0c4c8f30();
  bVar1 = *(byte *)(iVar5 + 0x10);
  iVar7 = FUN_0c407e90();
  if (iVar7 == 0) {
    iVar7 = 200;
  }
  uVar6 = FUN_0c4ba58c(0x13);
  uVar6 = uVar6 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,_FUN_0c4f2dc0,uVar6,iVar7,(uint)bVar1);
  if (uVar6 == 0) {
    uVar6 = 0x3c;
    unaff_r7[0] = 0;
    unaff_r7[1] = 0x404e0000;
  }
  else {
    uVar16 = FUN_0c67ddd8(uVar6);
    *(undefined8 *)unaff_r7 = uVar16;
  }
  uVar16 = FUN_0c67ddd8((uint)bVar1 * (iVar7 - uVar6));
  uVar16 = _fusion_center_update_image((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),0,0x40590000);
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar16,(int)((ulonglong)uVar16 >> 0x20),*unaff_r7,unaff_r7[1]);
  uVar16 = FUN_0c6851c0(uVar9);
  uVar4 = FUN_0c67e45c((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
  bVar1 = *(byte *)(iVar5 + 0x12);
  iVar5 = FUN_0c407e90();
  if (iVar5 == 0) {
    iVar5 = 200;
  }
  uVar6 = FUN_0c4ba58c(0x13);
  uVar6 = uVar6 & 0xffff;
  FUN_0c130d20(6,0x2cbbd748,0x2cb7aa24,_FUN_0c4f2dc0,uVar6,iVar5,(uint)bVar1);
  if (uVar6 == 0) {
    uVar6 = 0x3c;
  }
  func_0x0c4c8980(puVar15,0,0x40);
  uVar6 = uVar6 + (int)((uint)bVar1 * (iVar5 - uVar6)) / 100 & 0xffff;
  uVar9 = FUN_0c125c54(uRam2cd27690,uRam2cd27694,uVar6);
  FUN_0c12a8bc(puVar15,0x3f,uVar9,uVar4,uVar6);
  func_0x0c4c9490(uVar8,puVar15);
  FUN_0c4de434(puVar15);
  FUN_0c3ff898(uVar8,0x2010cf28,0xff,0);
  func_0x0c4c9188(uVar8,2,0,0x193);
LAB_0c4f2a46:
  FUN_0c4cb620(iVar14);
  return;
}


