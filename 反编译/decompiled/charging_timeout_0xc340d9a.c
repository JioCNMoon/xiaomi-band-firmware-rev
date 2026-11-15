/* charging_timeout @ 0xc340d9a */

int charging_timeout(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r7;
  
  do {
    func_0x0c135d60(param_1);
    iVar2 = 2;
    while( true ) {
      while( true ) {
        iVar1 = (**(code **)**(undefined4 **)(unaff_r5 + 0x3c))
                          (*(undefined4 **)(unaff_r5 + 0x3c),unaff_r7 + 8,2);
        if (-1 < iVar1) {
          if (unaff_r6 < 2) {
            func_0x0c12a890(unaff_r5 + 0x5e1,uRam0c340de4,uRam0c340dd8,*(undefined1 *)(unaff_r7 + 7)
                           );
            func_0x0c342c54();
          }
          else {
            func_0x0c12a890(unaff_r5 + 0x5e1,uRam0c340ddc,uRam0c340dd8,*(undefined1 *)(unaff_r7 + 7)
                           );
            func_0x0c342c54();
          }
          return iVar1;
        }
        func_0x0c130d74(0);
        if (iVar2 == 1) break;
        if (iVar2 == 2) {
          return iVar1;
        }
        iVar2 = 1;
      }
      iVar2 = (**(code **)(**(int **)(unaff_r5 + 0x3c) + 4))();
      if (-1 < iVar2) break;
      func_0x0c130d74(6,uRam0c340de0,uRam0c340dd8,0xcc);
      func_0x0c135d60(1000);
      func_0x0c135d60(1000);
      iVar2 = 2;
    }
    param_1 = 1000;
  } while( true );
}

