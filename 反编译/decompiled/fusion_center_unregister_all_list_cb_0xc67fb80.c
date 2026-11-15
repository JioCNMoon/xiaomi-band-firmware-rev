/* fusion_center_unregister_all_list_cb @ 0xc67fb80 */

undefined4 fusion_center_unregister_all_list_cb(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int unaff_r8;
  
  do {
    iVar3 = func_0x0c67f3f8();
    if (iVar3 != 0) {
      return 9;
    }
code_r0x0c67f8da:
    while( true ) {
      uVar2 = func_0x0c67f874();
      if (uVar2 == 0xb0) {
        if (unaff_r8 == 0) {
          func_0x0c67f01c();
          func_0x0c67f068();
        }
        return 0;
      }
      if ((int)(uVar2 << 0x18) < 0) break;
      func_0x0c67f01c();
      func_0x0c67f068();
    }
    uVar4 = uVar2 & 0xf0;
    if (uVar4 == 0xa0) {
code_r0x0c67fa16:
      iVar3 = func_0x0c67f3f8();
joined_r0x0c67fa90:
      if (iVar3 != 0) {
        return 9;
      }
      goto code_r0x0c67f8da;
    }
    if (uVar4 < 0xa1) {
      if (uVar4 == 0x80) {
        uVar4 = func_0x0c67f874();
        uVar4 = uVar4 | uVar2 << 8;
        if (uVar4 == 0x8000) {
          return 9;
        }
        iVar3 = func_0x0c67f3f8();
        if (iVar3 != 0) {
          return 9;
        }
        if ((uVar4 & 0x800) != 0) {
          unaff_r8 = 1;
        }
      }
      else {
        if (uVar4 != 0x90) {
          return 9;
        }
        if ((uVar2 & 0xd) == 0xd) {
          return 9;
        }
        func_0x0c67f01c();
        func_0x0c67f068();
      }
      goto code_r0x0c67f8da;
    }
    if (uVar4 == 0xb0) {
      switch(uVar2) {
      case 0xb1:
        cVar1 = func_0x0c67f874();
        if (0xe < (byte)(cVar1 - 1U)) {
          return 9;
        }
        goto code_r0x0c67fa16;
      case 0xb2:
        func_0x0c67f01c();
        iVar3 = func_0x0c67f874();
        while (iVar3 << 0x18 < 0) {
          iVar3 = func_0x0c67f874();
        }
        func_0x0c67f068();
        goto code_r0x0c67f8da;
      case 0xb3:
        func_0x0c67f874();
        iVar3 = func_0x0c67f3f8();
        break;
      case 0xb4:
        iVar3 = func_0x0c67f3f8();
        break;
      case 0xb5:
        func_0x0c67f01c();
        goto code_r0x0c67f8da;
      default:
        if ((uVar2 & 0xfc) == 0xb4) {
          return 9;
        }
        iVar3 = func_0x0c67f3f8();
      }
      goto joined_r0x0c67fa90;
    }
    if (uVar4 != 0xc0) {
      if ((uVar2 & 0xf8) != 0xd0) {
        return 9;
      }
      iVar3 = func_0x0c67f3f8();
      goto joined_r0x0c67fa90;
    }
    if (uVar2 == 0xc6) {
      func_0x0c67f874();
      iVar3 = func_0x0c67f3f8();
      goto joined_r0x0c67fa90;
    }
    if (uVar2 == 199) {
      cVar1 = func_0x0c67f874();
      if (0xe < (byte)(cVar1 - 1U)) {
        return 9;
      }
      iVar3 = func_0x0c67f3f8();
      goto joined_r0x0c67fa90;
    }
    if ((uVar2 & 0xf8) == 0xc0) {
      iVar3 = func_0x0c67f3f8();
      goto joined_r0x0c67fa90;
    }
    if (uVar2 == 200) {
      func_0x0c67f874();
    }
    else {
      if (uVar2 != 0xc9) {
        return 9;
      }
      func_0x0c67f874();
    }
  } while( true );
}

