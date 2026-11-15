/* lx @ 0xc0c6bac */

void lx(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 unaff_r5;
  uint unaff_r6;
  int unaff_r10;
  undefined1 unaff_r11;
  
  do {
    iVar3 = func_0x0c07c59c();
    iVar4 = unaff_r10;
    if (*(int *)(iVar3 + 0x48) != 0) {
      iVar4 = func_0x0c079cb8();
      if (iVar4 == 0) {
        iVar1 = unaff_r10;
        if (*(char *)(iVar3 + 0x65) != '\x01') {
          *(undefined1 *)(iVar3 + 0x65) = unaff_r5;
          (**(code **)(iVar3 + 0x48))(iVar3,*(undefined4 *)(iVar3 + 0x5c));
          iVar1 = iVar4;
        }
        iVar4 = iVar1;
        if (unaff_r10 != 0) {
          return;
        }
      }
      else if (*(char *)(iVar3 + 0x65) != '\x02') {
        *(undefined1 *)(iVar3 + 0x65) = unaff_r11;
        (**(code **)(iVar3 + 0x48))(iVar3,*(undefined4 *)(iVar3 + 0x5c));
      }
    }
    unaff_r6 = unaff_r6 + 1;
    uVar2 = func_0x0c07c634();
    unaff_r10 = iVar4;
    if (uVar2 <= unaff_r6) {
      return;
    }
  } while( true );
}

