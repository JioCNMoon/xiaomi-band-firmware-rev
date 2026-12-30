// FUN_0c1165ac @ 0xc1165ac  (thumb)

undefined4 FUN_0c1165ac(byte *param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  ushort *puVar5;
  byte bVar6;
  int iVar7;
  uint uVar8;
  
  bVar6 = 0;
  iVar4 = 0x200bc0ac;
  bVar1 = *param_1;
  uVar8 = (uint)bRam200bc1ef;
  *param_1 = 0;
  if (cRam200bc1ec == '\0') {
    uVar3 = 3;
  }
  else {
    iVar7 = 0;
    while ((iVar7 < (int)uVar8 && (bVar6 < bVar1))) {
      puVar5 = param_2;
      if ((-1 < (int)((uint)*(byte *)(iVar4 + 0x19) << 0x1a)) && (*(byte *)(iVar4 + 0x19) != 2)) {
        *param_2 = *(byte *)(iVar4 + 0x18) | 0x400;
        *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar4 + 0x19);
        bVar6 = bVar6 + 1;
        *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar4 + 0x2d);
        *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(iVar4 + 0x2e);
        *(undefined1 *)((int)param_2 + 0x15) = *(undefined1 *)(iVar4 + 0x31);
        *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(iVar4 + 0x32);
        *(undefined1 *)((int)param_2 + 0x17) = *(undefined1 *)(iVar4 + 0x33);
        uVar2 = *(undefined1 *)(iVar4 + 0x34);
        *(undefined1 *)(param_2 + 0xc) = uVar2;
        func_0x0c4349f0(param_2 + 2,iVar4 + 0x1c,*(undefined1 *)(iVar4 + 0x2d),uVar2,param_4);
        func_0x0c4349f0(param_2 + 4,iVar4 + 0x20,(uint)*(byte *)(iVar4 + 0x2e) * 0xc);
        puVar5 = param_2 + 0xd;
        *(undefined1 *)(param_2 + 10) = *(undefined1 *)(iVar4 + 0x2c);
      }
      iVar7 = iVar7 + 1;
      iVar4 = iVar4 + 0x3c;
      param_2 = puVar5;
    }
    uVar3 = 0;
    *param_1 = bVar6;
  }
  return uVar3;
}


