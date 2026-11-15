/* timer_done @ 0xc336920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool timer_done(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  undefined1 *unaff_r8;
  
  iVar2 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 4) = in_r3;
  iVar2 = func_0x0c335910(iVar2);
  if (iVar2 == 0) {
    func_0x0c135d60(50000);
    iVar2 = *(int *)(*unaff_r5 + 0x1c);
    *unaff_r8 = 0;
    (**(code **)(iVar2 + 0x18))(iVar2,1);
    *(undefined4 *)(unaff_r7 + 4) = 0;
    *(undefined4 *)(unaff_r4 + 4) = 0;
    *(undefined2 *)(unaff_r4 + 8) = 0;
    iVar2 = *unaff_r5;
    *(undefined1 *)(unaff_r7 + 5) = 0xc0;
    *(undefined2 *)(unaff_r7 + 6) = 1;
    iVar2 = func_0x0c335910(iVar2);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c33695c);
      return false;
    }
    func_0x0c135d60(10000);
    iVar2 = *unaff_r5;
    *(undefined2 *)(unaff_r7 + 4) = 0xcc00;
    func_0x0c335910(iVar2);
    iVar2 = func_0x0c3359a4(iVar2,uRam0c336954,2);
    if (iVar2 == 0) {
      iVar2 = *unaff_r5;
      *(undefined2 *)(unaff_r7 + 4) = 0xc004;
      iVar2 = func_0x0c335910(iVar2);
      if (iVar2 != 0) {
        func_0x0c130d74(3,_DAT_0c33696c);
      }
      func_0x0c135d60(1000);
      uVar1 = uRam0c336958;
      *(undefined4 *)(unaff_r4 + 4) = 0;
      *(undefined2 *)(unaff_r4 + 8) = 0;
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      iVar2 = func_0x0c335910(*unaff_r5);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c33695c);
      }
      func_0x0c135d60(1000);
      uVar1 = uRam0c336960;
      *(undefined4 *)(unaff_r4 + 4) = 0;
      *(undefined2 *)(unaff_r4 + 8) = 0;
      iVar2 = *unaff_r5;
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
      iVar2 = func_0x0c335910(iVar2);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c33695c);
      }
      func_0x0c135d60(50000);
      func_0x0c130d74(5,uRam0c336964);
      *puRam0c336968 = 0;
      return iVar2 == 0;
    }
  }
  func_0x0c130d74(3,_DAT_0c33696c);
  return false;
}

