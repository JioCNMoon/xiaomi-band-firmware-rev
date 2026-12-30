// FUN_0c3fd638 @ 0xc3fd638  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3fd638(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  
  iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86fb0);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86f5c);
    if (iVar1 == 0) {
      uVar2 = 2;
    }
    else {
      iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb87004);
      if (iVar1 == 0) {
        uVar2 = 3;
      }
      else {
        iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb87064);
        if (iVar1 == 0) {
          uVar2 = 4;
        }
        else {
          iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86ee4);
          if (iVar1 == 0) {
            uVar2 = 5;
          }
          else {
            iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86e88);
            if (iVar1 == 0) {
              uVar2 = 6;
            }
            else {
              iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb86e48);
              if (iVar1 == 0) {
                uVar2 = 7;
              }
              else {
                iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,0x2cb875b8);
                if (iVar1 != 0) {
                  iVar1 = func_0x0c4c9518(unaff_r7 + 0x18,_FUN_0c3fd794);
                  uVar2 = 9;
                  if (iVar1 == 0) goto LAB_0c3fd6b6;
                }
                uVar2 = 8;
              }
            }
          }
        }
      }
    }
  }
LAB_0c3fd6b6:
  FUN_0c12a8bc(0x2010c5ac,3,0x2cbbd668,uVar2);
  iVar1 = FUN_0c12bcd8(0x2010c5ac);
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r4 + (iVar1 + -1) * 4);
  FUN_0c130d20(6,0x2cb875d0,0x2cb86d14,0x2cd19258);
  uVar3 = FUN_0c131664(0);
  FUN_0c9e44d8(0x1c,0,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
  return;
}


