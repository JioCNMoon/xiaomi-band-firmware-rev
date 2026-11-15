//  @ 0xc313368  (thumb)

void FUN_0c313368(int param_1,int param_2,undefined1 *param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  int iVar8;
  byte bVar9;
  
  puVar3 = (undefined2 *)func_0x0c071170(0xc);
  bVar2 = true;
  *puVar3 = (short)param_2;
  *(undefined1 *)(puVar3 + 4) = *param_3;
  func_0x0c4349f0(puVar3 + 1,param_3 + 1,6);
  *(undefined1 *)((int)puVar3 + 9) = 1;
  puVar3[5] = (short)param_4;
  if (param_4 == 0) {
    if (param_2 == 0x2027) {
      puVar5 = (undefined1 *)func_0x0c071170(8);
      *puVar5 = *param_3;
      func_0x0c4349f0(puVar5 + 1,param_3 + 1,6);
      puVar5[7] = 1;
      uVar6 = FUN_0c310e10(puVar5,0,0x899204e);
      FUN_0c312aa4(param_1,uVar6);
LAB_0c313480:
      bVar9 = 2;
      bVar2 = false;
    }
    else {
      if (param_2 == 0x2028) goto LAB_0c31349c;
      iVar8 = 0x2012;
LAB_0c3133bc:
      if (param_2 != iVar8) goto LAB_0c31343a;
      bVar9 = 1;
    }
  }
  else {
    if (param_2 != 0x2027) {
      if (param_2 != 0x2028) {
        iVar8 = 0x2011;
        goto LAB_0c3133bc;
      }
      goto LAB_0c313480;
    }
LAB_0c31349c:
    bVar9 = 2;
  }
  iVar8 = func_0x0c46a490(*(undefined4 *)(param_1 + 0x50),puVar3 + 1,bVar9);
  if (iVar8 != 0) {
    bVar1 = *(byte *)(iVar8 + 8);
    if (bVar2) {
      bVar7 = bVar1 & ~bVar9;
      *(byte *)(iVar8 + 8) = bVar7;
      if ((bVar7 & 3) == 0) {
        func_0x0c46a6f2(param_1 + 0x50,iVar8);
        func_0x0c070790(iVar8 + -8);
      }
      iVar8 = 0;
    }
    if ((bVar1 & 0x10) != 0) {
      if ((bVar9 == 2) && (iVar4 = func_0x0c46a474(*(undefined4 *)(param_1 + 0x50),2), iVar4 != 0))
      {
        puVar5 = (undefined1 *)func_0x0c071170(1);
        *puVar5 = 1;
        uVar6 = FUN_0c310e10(puVar5,0,0x887a02d);
        FUN_0c312aa4(param_1,uVar6);
      }
      if (iVar8 != 0) {
        *(byte *)(iVar8 + 8) = *(byte *)(iVar8 + 8) & 0xef;
      }
    }
  }
LAB_0c31343a:
  FUN_0c30fba8(0,0,puVar3,0xc,0x7e);
  return;
}


