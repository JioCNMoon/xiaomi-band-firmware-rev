// FUN_0c4578ac @ 0xc4578ac  (thumb)

undefined4 FUN_0c4578ac(byte *param_1,int *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte bStack_30;
  byte bStack_2f;
  undefined1 uStack_2e;
  undefined1 auStack_2c [8];
  
  iVar4 = func_0x0c434888();
  iVar5 = (*pcRam200a19d0)(iVar4 + 1U);
  if (iVar5 == 0) {
    uVar6 = 0x1b;
  }
  else {
    pbVar9 = (byte *)(iVar5 + -1);
    uVar8 = iVar4 + 1U;
    while( true ) {
      uVar7 = uVar8 - 1;
      if (uVar7 == 0) break;
      bVar3 = *param_1;
      if (bVar3 == 0x25) {
        if (2 < uVar7) {
          bVar2 = param_1[1];
          if ((bVar2 - 0x30 < 10) || ((bVar2 & 0xffffffdf) - 0x41 < 6)) {
            bVar1 = param_1[2];
            if ((bVar1 - 0x30 < 10) || ((bVar1 & 0xffffffdf) - 0x41 < 6)) {
              uStack_2e = 0;
              bStack_30 = bVar2;
              bStack_2f = bVar1;
              bVar3 = FUN_0c0657ec(&bStack_30,auStack_2c,0x10);
              param_1 = param_1 + 2;
              uVar7 = uVar8 - 3;
              goto LAB_0c45794e;
            }
          }
        }
      }
      else {
LAB_0c45794e:
        if (param_4 == 3) {
          if (bVar3 < 0x20) goto LAB_0c457968;
        }
        else if ((param_4 == 4) && (bVar3 == 0)) {
LAB_0c457968:
          (*pcRam200a19cc)(iVar5);
          return 3;
        }
      }
      pbVar9 = pbVar9 + 1;
      *pbVar9 = bVar3;
      param_1 = param_1 + 1;
      uVar8 = uVar7;
    }
    (pbVar9 + (1 - iVar5))[iVar5] = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = pbVar9 + (1 - iVar5);
    }
    uVar6 = 0;
    *param_2 = iVar5;
  }
  return uVar6;
}


