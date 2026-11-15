/* get_watchface_resource @ 0xc7c8dc4 */

void get_watchface_resource(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  int iVar4;
  
code_r0x0c7c8dc4:
  func_0x0c7a10a4();
  func_0x0c7c89a4(1,uRam0c7c8e00,uRam0c7c8e04,0x79);
  func_0x0c7a1130();
code_r0x0c7c8cf8:
  do {
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r4 == unaff_r6) goto code_r0x0c7c8d52;
code_r0x0c7c8cfe:
    while( true ) {
      func_0x0c7a10c8(unaff_r7 + 4);
      iVar2 = func_0x0c7a0fb8();
      if (iVar2 != 1) break;
      unaff_r7[2] = 1;
      iVar2 = func_0x0c7a107c();
      if (iVar2 == 0) goto code_r0x0c7c8cf8;
      unaff_r6 = unaff_r6 + 1;
      func_0x0c7c89a4(unaff_r7[2],uRam0c7c8e0c,uRam0c7c8e04,0x76);
      if (unaff_r4 == unaff_r6) {
code_r0x0c7c8d52:
        iVar4 = *unaff_r7;
        iVar2 = unaff_r7[1];
code_r0x0c7c8ca4:
        do {
          iVar3 = unaff_r7[3];
          unaff_r7[3] = iVar3 + 1;
          if (iVar4 == iVar3 + 1) {
            return;
          }
          iVar2 = iVar2 + 8;
          uVar1 = func_0x0c7a0fb8();
          switch(uVar1) {
          case 1:
            func_0x0c7a107c();
            func_0x0c7c89a4(1,uRam0c7c8e0c,uRam0c7c8e04,0x8c);
            goto code_r0x0c7c8ca4;
          case 2:
            func_0x0c7a1090();
            func_0x0c7c89a4(1,uRam0c7c8e08,uRam0c7c8e04,0x90);
            goto code_r0x0c7c8ca4;
          case 3:
            func_0x0c7a10a4();
            uVar1 = 0x87;
            break;
          case 4:
            goto code_r0x0c7c8cb6;
          default:
            func_0x0c7c8978(3,uRam0c7c8e10,uRam0c7c8e04,0x92);
            return;
          case 7:
            func_0x0c7a10a4();
            uVar1 = 0x6b;
          }
          func_0x0c7c89a4(1,uRam0c7c8e00,uRam0c7c8e04,uVar1);
          func_0x0c7a1130();
        } while( true );
      }
    }
    if (iVar2 == 3) goto code_r0x0c7c8dc4;
    if (iVar2 != 2) {
      func_0x0c7c8978(3,uRam0c7c8e14,uRam0c7c8e04,0x80);
      return;
    }
    func_0x0c7a1090();
    func_0x0c7c89a4(1,uRam0c7c8e08,uRam0c7c8e04,0x7e);
  } while( true );
code_r0x0c7c8cb6:
  unaff_r4 = func_0x0c7a10bc();
  if (unaff_r4 != 0) goto code_r0x0c7c8cc4;
  goto code_r0x0c7c8ca4;
code_r0x0c7c8cc4:
  unaff_r6 = 0;
  *unaff_r7 = iVar4;
  unaff_r7[1] = iVar2;
  goto code_r0x0c7c8cfe;
}

