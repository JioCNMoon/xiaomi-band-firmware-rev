//  @ 0xc318108  (thumb)

void FUN_0c318108(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  for (uVar8 = (uint)*param_3 - (uint)param_3[1]; uVar8 = uVar8 & 0xffff, uVar8 != 0;
      uVar8 = (0xfffd - uVar9) + uVar8) {
    uVar4 = (uint)param_3[1];
    bVar1 = *(byte *)((int)param_3 + uVar4 + 6);
    uVar9 = (uint)bVar1;
    if (uVar8 < uVar9) break;
    if ((*(ushort *)((int)param_3 + uVar4 + 4) & 0xfff) == uRam200d4ec0) {
      if (cRam200d4ec3 == '\0') {
        cRam200d4ec3 = '\x01';
        uRam200d4ecc = 0;
      }
      uVar7 = uRam200d4ecc >> 0x10;
      if ((uRam200d4ecc & 0xffff) < uVar7) {
        iVar3 = 16000 - uVar7;
      }
      else {
        iVar3 = -uVar7;
      }
      uVar6 = (uRam200d4ecc & 0xffff) + iVar3;
      if (uVar6 < uVar9) {
        uRam200d4ee7 = uRam200d4ec0;
        bRam200d4ee9 = bVar1;
        func_0x0c46a696(uVar9,0x200d4eea,uVar7,uVar6,param_4);
      }
      else {
        *(byte *)(iRam200d4ec8 + uVar7 + -1) = bVar1;
        uVar2 = uRam200d4ec0;
        *(ushort *)(iRam200d4ec8 + (uRam200d4ecc >> 0x10) + -3) = uRam200d4ec0;
        func_0x0c46a696(uVar9,iRam200d4ec8 + (uRam200d4ecc >> 0x10),uVar2,uRam200d4ecc >> 0x10,
                        param_4);
        uVar7 = (uRam200d4ecc >> 0x10) + uVar9;
        sVar5 = (short)uVar7;
        if (15999 < (uVar7 & 0xffff)) {
          sVar5 = sVar5 + -16000;
        }
        uRam200d4ecc = CONCAT22(sVar5,(undefined2)uRam200d4ecc);
      }
      (*pcRam200d4ed8)(uRam200d4ebc,(int)param_3 + uVar4 + 7,uVar9);
    }
    func_0x0c46a684(param_3,uVar9 + 3);
  }
  func_0x0c070790(param_3);
  return;
}


