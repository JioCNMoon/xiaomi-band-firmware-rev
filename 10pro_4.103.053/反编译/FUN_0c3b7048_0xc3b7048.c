// FUN_0c3b7048 @ 0xc3b7048  (thumb)

int FUN_0c3b7048(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined4 *puVar9;
  
  if ((param_2 != 0) && (param_1 != 0)) {
    iVar1 = FUN_0ca4e878(param_2);
    iVar2 = FUN_0ca4ea60(iVar1,0x2cc102b8);
    if (iVar2 != 0) {
      iVar2 = iVar1 + 0xb;
      puVar3 = (undefined1 *)FUN_0ca4edf8(iVar2,0x2f);
      puVar11 = puVar3;
      if (puVar3 != (undefined1 *)0x0) {
        puVar11 = puVar3 + 1;
        *puVar3 = 0;
      }
      puVar8 = (undefined4 *)0x2cda4a34;
      do {
        puVar9 = puVar8 + 1;
        uVar10 = *puVar8;
        uVar4 = func_0x0c5975d8(uVar10);
        iVar5 = FUN_0ca4eea8(uVar10,iVar2,uVar4);
        if (iVar5 == 0) {
          iVar5 = ps_record_2(0x100,1);
          iVar6 = func_0x0c5975d8();
          iVar12 = iVar5 + iVar6;
          iVar7 = func_0x0c597140(iVar2,0x2cc39c0c);
          if (iVar7 == 0) {
            FUN_0ca46938(iVar12,0x100 - iVar6,0x2cc102c4,iVar2);
          }
          else {
            FUN_0ca46938(iVar12,0x100 - iVar6,0x2cc102d0,iVar2,param_1);
          }
          if (puVar11 != (undefined1 *)0x0) {
            FUN_0ca4ee80(iVar12,0x2cbef188);
            FUN_0ca4ee80(iVar12,puVar11);
          }
          FUN_0ca57f88(iVar1);
          return iVar5;
        }
        puVar8 = puVar9;
      } while (puVar9 != (undefined4 *)0x2cda4a44);
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


