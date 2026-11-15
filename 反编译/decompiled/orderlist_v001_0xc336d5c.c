/* orderlist_v001 @ 0xc336d5c */

undefined4 orderlist_v001(undefined4 param_1,undefined4 param_2,uint param_3,ushort *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r5;
  int unaff_r7;
  ushort *unaff_r8;
  int unaff_r9;
  
  do {
    if (param_3 == 0) {
      unaff_r9 = unaff_r9 + 1;
      func_0x0c335b70();
      if (unaff_r9 == 3) {
        return 1;
      }
      func_0x0c130d74(1,uRam0c336da8,unaff_r9);
      func_0x0c336ad8(0xb);
      iVar3 = 10;
      do {
        while( true ) {
          uVar1 = *unaff_r5;
          *(undefined2 *)(unaff_r7 + 0xc) = 3;
          iVar2 = func_0x0c335910(uVar1,unaff_r7 + 0xc,2);
          if (iVar2 == 0) break;
          func_0x0c130d74(3);
          func_0x0c135d60(1000);
          iVar3 = iVar3 + -1;
          if (iVar3 == 0) goto code_r0x0c336cfc;
        }
        func_0x0c135d60(1000);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
code_r0x0c336cfc:
      iVar3 = 2;
      while( true ) {
        uVar1 = *unaff_r5;
        *(undefined2 *)(unaff_r7 + 0xc) = 0x200;
        iVar2 = func_0x0c335910(uVar1,unaff_r7 + 0xc,2);
        if (iVar2 == 0) break;
        func_0x0c130d74(3);
        func_0x0c135d60(1000);
        if (iVar3 == 1) goto code_r0x0c336d2c;
        iVar3 = 1;
      }
      func_0x0c135d60(200);
      iVar3 = func_0x0c3359a4(*unaff_r5);
      if (iVar3 == 0) {
        func_0x0c135d60(10);
      }
code_r0x0c336d2c:
      uVar1 = *unaff_r5;
      *(undefined2 *)(unaff_r7 + 0xc) = 3;
      iVar3 = func_0x0c335910(uVar1,unaff_r7 + 0xc,2);
      if (iVar3 != 0) {
        func_0x0c130d74(3);
      }
      func_0x0c336ad8(0);
      func_0x0c336810();
      param_4 = *(ushort **)(unaff_r7 + 4);
    }
    else if (unaff_r8 == param_4) {
      return 1;
    }
    param_4 = param_4 + 1;
    param_3 = (uint)*param_4;
  } while( true );
}

