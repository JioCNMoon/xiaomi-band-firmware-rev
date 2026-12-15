// FUN_0c7144c8 @ 0xc7144c8  (thumb)

undefined4 FUN_0c7144c8(int *param_1,uint param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  uVar9 = (uint)*(byte *)((int)param_1 + 0x3b);
  switch(param_2) {
  case 0:
    if (uVar9 == 5) {
      FUN_0ca4ef40(6,0,0x2cc7c050,0x2cc452d0,0x2cdd6828);
      bVar2 = *(byte *)((int)param_1 + 0x3a);
      uRam2010a44c = 0;
      if (bVar2 != 0) {
        FUN_0ca4ef40(6,0,0x2cc7c080,0x2cc452d0,0x2cdd6828,param_1[1]);
        FUN_0c714064(param_1);
        return 0;
      }
      *(byte *)((int)param_1 + 0x3b) = bVar2;
      FUN_0ca4ef40(6,0,0x2cc7c0c8,0x2cc452d0,0x2cdd6828,param_1[1],0x2cc7c0e4,0x2cbfa924);
      uStack_48 = param_1[1];
      uStack_4c = (uint)bVar2;
      FUN_0c8f7474(0x26,&uStack_4c,1);
      piVar1 = param_1 + 0x11;
      piVar3 = (int *)*piVar1;
      piVar8 = (int *)*piVar3;
      do {
        bVar11 = piVar3 == piVar1;
        piVar4 = piVar3;
        piVar3 = piVar8;
        if (bVar11) {
          return 0;
        }
        while ((code *)piVar4[2] == (code *)0x0) {
          bVar11 = piVar3 == piVar1;
          piVar4 = piVar3;
          piVar3 = (int *)*piVar3;
          if (bVar11) {
            return 0;
          }
        }
        (*(code *)piVar4[2])(piVar4,param_1,piVar4[3]);
        piVar8 = (int *)*piVar3;
      } while( true );
    }
    if (uVar9 < 8) {
      param_4 = 0x2cdd6840;
    }
    else {
      param_3 = 0;
    }
    if (uVar9 < 8) {
      param_3 = *(undefined4 *)(param_4 + uVar9 * 4);
    }
    FUN_0ca4ef40(3,0,0x2cc7bfc0,0x2cc452d0,0x2cdd6808,param_1[1],param_3,0x2cbfa924);
    iVar10 = *param_1;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    if (iVar10 == 0) {
      return 0xffffffff;
    }
    func_0x0c596e18(&uStack_4c,0,0x2c);
    uStack_48 = CONCAT22(*(undefined2 *)(iVar10 + 0x16),(undefined2)uStack_48);
    uStack_40 = 0x200eaec8;
    (*pcRam200eae90)(&uStack_4c);
    return 0xffffffff;
  case 1:
    iVar10 = param_1[1];
    uVar5 = func_0x0c5975d8(iVar10);
    if (0x62 < uVar5) {
      uVar5 = 99;
    }
    func_0x0c595e30(0x2010a3dc,iVar10,uVar5);
    *(undefined1 *)(uVar5 + 0x2010a3dc) = 0;
    FUN_0ca4ef40(6,0,0x2cc7c00c,0x2cc452d0,0x2cdd6814,0x2010a3dc,iVar10);
    if ((uVar9 != 0) && (uVar9 != 7)) {
      FUN_0c714388(param_1[1],*(undefined1 *)((int)param_1 + 0x3b),1);
      return 0xffffffff;
    }
    break;
  case 2:
    if ((6 < uVar9) || (-1 < (int)((0x52U >> uVar9) << 0x1f))) {
      FUN_0c714388(param_1[1],uVar9,2);
      return 0xffffffff;
    }
    break;
  case 3:
    if (1 < uVar9 - 1) {
      FUN_0c714388(param_1[1],uVar9,3);
      return 0xffffffff;
    }
    break;
  case 4:
    if ((uVar9 != 3) && (uVar9 != 5)) {
      FUN_0c714388(param_1[1],uVar9,4);
      return 0xffffffff;
    }
    break;
  case 5:
    FUN_0ca4ef40(6,0,0x2cc7c030,0x2cc452d0,0x2cdd6814);
    uRam2010a3dc = 0;
    if (uVar9 < 5) {
      if (uVar9 == 0) {
code_r0x0c71467a:
        FUN_0c714388(param_1[1],*(undefined1 *)((int)param_1 + 0x3b),5);
        return 0xffffffff;
      }
    }
    else if (uVar9 != 6) goto code_r0x0c71467a;
    break;
  case 6:
    if (uVar9 != 4) {
      if (uVar9 < 8) {
        uVar6 = *(undefined4 *)(uVar9 * 4 + 0x2cdd6840);
      }
      else {
        uVar6 = 0;
      }
      FUN_0ca4ef40(3,0,0x2cc7bfc0,0x2cc452d0,0x2cdd6808,param_1[1],uVar6,0x2cbf715c);
      return 0xffffffff;
    }
    break;
  case 7:
    if (uVar9 != 0) {
      FUN_0c714388(param_1[1],uVar9,7);
      return 0xffffffff;
    }
    break;
  default:
    FUN_0ca4ef40(3,0,0x2cc7c0a8,0x2cc452d0,0x2cdd6828,param_2);
    return 0xffffffff;
  }
  uVar6 = *(undefined4 *)(param_2 * 4 + 0x2cdd6840);
  uVar7 = *(undefined4 *)(uVar9 * 4 + 0x2cdd6840);
  *(char *)((int)param_1 + 0x3b) = (char)param_2;
  FUN_0ca4ef40(6,0,0x2cc7c0c8,0x2cc452d0,0x2cdd6828,param_1[1],uVar7,uVar6);
  uStack_48 = param_1[1];
  uStack_4c = param_2;
  FUN_0c8f7474(0x26,&uStack_4c,1);
  return 0;
}


