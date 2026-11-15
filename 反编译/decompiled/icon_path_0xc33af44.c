/* icon_path @ 0xc33af44 */

int icon_path(void)

{
  short sVar1;
  int unaff_r4;
  int iVar2;
  int *unaff_r6;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      return unaff_r4;
    }
    iVar2 = 1;
    while( true ) {
      sVar1 = (**(code **)**(undefined4 **)(*unaff_r6 + 0x20))();
      unaff_r4 = (int)sVar1;
      if (-1 < unaff_r4) {
        return unaff_r4;
      }
      func_0x0c130d74(3);
      if (iVar2 != 1) break;
      sVar1 = (**(code **)(**(int **)(*unaff_r6 + 0x20) + 4))();
      if (sVar1 < 0) {
        func_0x0c130d74(3,uRam0c33af90,uRam0c33af8c);
        func_0x0c0ee844(1000);
        iVar2 = 2;
      }
      else {
        func_0x0c0ee844(1000);
        iVar2 = 2;
      }
    }
    in_ZR = iVar2 == 2;
  } while( true );
}

