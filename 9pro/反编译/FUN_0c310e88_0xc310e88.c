//  @ 0xc310e88  (thumb)

void FUN_0c310e88(undefined4 param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  uVar4 = param_3[1];
  iVar6 = *param_3 - (uVar4 >> 1);
  iVar8 = *piRam200d4e84 + 0x2d;
  for (uVar7 = iVar6 - 0x962; uVar7 + 0x962 <= uVar4 + iVar6; uVar7 = uVar7 + 1) {
    if (uVar7 < 0x4f) {
      bVar3 = *(byte *)(iVar8 + (uVar7 >> 3));
      bVar1 = (byte)(1 << (uVar7 & 7));
      if ((int)((uint)*(byte *)(param_3 + 2) << 0x1f) < 0) {
        bVar3 = bVar3 & ~bVar1;
      }
      else {
        bVar3 = bVar3 | bVar1;
      }
      *(byte *)(iVar8 + (uVar7 >> 3)) = bVar3;
    }
  }
  if ((int)((uint)*(byte *)(param_3 + 2) << 0x1e) < 0) {
    iVar6 = func_0x0c071170(10);
    func_0x0c4349f0(iVar6,iVar8,10);
    *(byte *)(iVar6 + 9) = *(byte *)(iVar6 + 9) & 0x7f;
    func_0x0c310e54(0,iVar6,0x8874c3f);
    iVar6 = func_0x0c071170(5);
    func_0x0c4349c0(iVar6,0,5);
    uVar5 = 0;
    uVar4 = 2;
    uVar7 = 2;
    while( true ) {
      uVar2 = uVar4;
      if (((((int)(uint)*(byte *)(iVar8 + (uVar7 - 1 >> 3)) >> (uVar7 - 1 & 7)) << 0x1f < 0) &&
          (((int)(uint)*(byte *)(iVar8 + (uVar7 >> 3)) >> (uVar7 & 7)) << 0x1f < 0)) &&
         (((int)(uint)*(byte *)(iVar8 + (uVar7 + 1 >> 3)) >> (uVar7 + 1 & 7)) << 0x1f < 0)) {
        *(byte *)(iVar6 + (uVar5 >> 3)) = (byte)(1 << (uVar5 & 7)) | *(byte *)(iVar6 + (uVar5 >> 3))
        ;
      }
      uVar5 = uVar5 + 1;
      uVar7 = uVar2 + 2;
      if (uVar5 == 0x25) break;
      uVar4 = uVar7;
      if (10 < uVar5) {
        uVar7 = uVar2 + 4;
      }
    }
    func_0x0c310e54(0,iVar6,0x89b2014);
  }
  func_0x0c070790(param_3);
  return;
}


