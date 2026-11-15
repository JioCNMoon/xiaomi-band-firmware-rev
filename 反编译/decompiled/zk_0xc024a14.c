/* zk @ 0xc024a14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int zk(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int extraout_r1;
  undefined4 in_r3;
  
  iVar8 = 0xb;
  if (cRam00000014 != '\0') {
    func_0x0c028c9c(0x10,_DAT_0c024a40);
    func_0x0c029390(uRam0c024a48,0x78c,uRam0c024a44);
    iVar8 = extraout_r1;
  }
  uVar6 = uRam0c024a4c;
  iVar7 = func_0x0c024560(iVar8,uRam0c024a4c,uRam0c024a4c,in_r3,0xf8);
  if (iVar7 == 0) {
    if (*yKx == '\0') {
      *yKx = '\x01';
      puVar5 = puRam0c024868;
      puVar4 = puRam0c024864;
      *puRam0c024864 = 0xff;
      *puVar5 = 0xff;
      puVar4[1] = 0xff;
      puVar5[1] = 0xff;
      puVar4[2] = 0xff;
      puVar5[2] = 0xff;
      puVar4[3] = 0xff;
      puVar5[3] = 0xff;
    }
    bVar2 = *(byte *)(iRam0c02486c + 3);
    *(byte *)(iRam0c02486c + 3) = (byte)(1 << *(sbyte *)(iVar8 + 6)) | bVar2;
    iVar8 = iRam0c024870;
    if (bVar2 == 0) {
      uVar3 = *(undefined1 *)(iRam0c024870 + 6);
      func_0x0c022540(uVar3);
      uVar1 = *(undefined1 *)(iVar8 + 7);
      func_0x0c022540(uVar1);
      func_0x0c022774(uVar3);
      func_0x0c022774(uVar1);
    }
    func_0x0c0240cc(3,uVar6,0);
  }
  return iVar7;
}

