//  @ 0xc428748  (thumb)

byte FUN_0c428748(int param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte bVar9;
  undefined1 auStack_38 [20];
  
  if (((param_1 != 0) && (iVar7 = *(int *)(param_1 + 0x14), iVar7 != 0)) &&
     (*(char *)(iVar7 + 1) < '\0')) {
    if ((*(byte *)(param_1 + 0x4e) & 4) == 0) {
      return *(byte *)(param_1 + 0x4e) & 4;
    }
    func_0x0c4349c0(auStack_38,0,0x10);
    iVar6 = *(int *)*puRam200d4e84;
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x11a) != '\0')) {
      iVar8 = param_1 + 0x38;
      iVar1 = func_0x0c46a490(*(undefined4 *)(iVar6 + 0x50),iVar8,0xff);
      if (iVar1 != 0) {
        if ((int)((uint)*(byte *)(iVar1 + 8) << 0x1e) < 0) {
          FUN_0c42857c(0x2027,iVar8,0);
          return 1;
        }
        *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 2;
      }
      if (param_2 != 0) {
        puVar2 = (undefined1 *)func_0x0c071170(1);
        *puVar2 = 0;
        uVar3 = func_0x0c310e10(puVar2,0,0x887a02d);
        func_0x0c312aa4(iVar6,uVar3);
      }
      uVar3 = *(undefined4 *)(iVar6 + 0x50);
      uVar4 = func_0x0c46a474(uVar3,2);
      if (*(byte *)(iVar6 + 0x11a) <= uVar4) {
        func_0x0c31541c(iVar6,uVar3);
      }
      if (iVar1 == 0) {
        iVar1 = func_0x0c310c00(iVar6,iVar8,2);
      }
      bVar9 = *(byte *)(param_1 + 0x3e);
      if (1 < bVar9) {
        bVar9 = bVar9 - 2;
      }
      pbVar5 = (byte *)func_0x0c071170(0x27);
      *pbVar5 = bVar9;
      func_0x0c4349f0(pbVar5 + 1,iVar8,6);
      func_0x0c4349f0(pbVar5 + 7,iVar7 + 0x1e,0x10);
      func_0x0c4349f0(pbVar5 + 0x17,auStack_38,0x10);
      iVar7 = FUN_0c42872c(auStack_38,0x10);
      if (iVar7 == 0) {
        *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 8;
      }
      uVar3 = func_0x0c310e10(pbVar5,0,0x8a8a027);
      func_0x0c312aa4(iVar6,uVar3);
      if (param_2 != 0) {
        *(byte *)(iVar1 + 8) = *(byte *)(iVar1 + 8) | 0x10;
      }
    }
    return 1;
  }
  return 0;
}


