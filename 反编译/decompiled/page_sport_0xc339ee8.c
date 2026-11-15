/* page_sport @ 0xc339ee8 */

/* WARNING: Type propagation algorithm not settling */

int page_sport(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  code *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int iVar7;
  
code_r0x0c339ee8:
  sVar4 = (*unaff_r4)(0x5a,param_4,param_3);
  if ((sVar4 == 0) && (*(int *)(unaff_r7 + 0x1c) == *(int *)(*unaff_r5 + 0x44))) {
    *(undefined1 *)(*unaff_r5 + 1) = 0;
    (**(code **)(*unaff_r5 + 0xa8))(0x28,0);
    func_0x0c130d74(7,uRam0c339f38,uRam0c339f24);
    return 0;
  }
code_r0x0c339eb6:
  func_0x0c130d74(3,uRam0c339f34,uRam0c339f24,unaff_r9);
joined_r0x0c339ece:
  do {
    while( true ) {
      iVar7 = unaff_r9 + -1;
      if (unaff_r9 == 0) {
        *(undefined1 *)(*unaff_r5 + 1) = 0;
        (**(code **)(*unaff_r5 + 0xa8))(0x28);
        func_0x0c12a910(unaff_r7 + 0xc,0x10,uRam0c339e70,*(undefined4 *)(*unaff_r5 + 0x28));
        func_0x0c12a910(unaff_r7 + 0x1c,0x10,uRam0c339e70,*(undefined4 *)(*unaff_r5 + 0x48));
        INVALID_ARGUMENT(uRam0c339e7c,uRam0c339e78,uRam0c339e74,unaff_r7 + 0xc);
        func_0x0c130d74(3,uRam0c339e80,uRam0c339e68,0xff);
        return iVar7;
      }
      iVar5 = func_0x0c338bc8();
      unaff_r9 = iVar7;
      if (iVar5 == 0) break;
      func_0x0c130d74(3,uRam0c339f28,uRam0c339f24,iVar7);
    }
    *(undefined1 *)(*unaff_r5 + 1) = 8;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x14a0;
    sVar4 = (**(code **)(*unaff_r5 + 0x68))(0x5a,unaff_r7 + 0x1c,4);
    if (sVar4 == 0) {
      *(undefined4 *)(unaff_r7 + 0x1c) = uRam0c339e64;
      sVar4 = (**(code **)(*unaff_r5 + 0x68))(0x5a,unaff_r7 + 0x1c,4);
      if (sVar4 == 0) {
        *(undefined2 *)(unaff_r7 + 0x1c) = 0x4a0;
        *(undefined1 *)(unaff_r7 + 0x1e) = 0xec;
        sVar4 = (**(code **)(*unaff_r5 + 0x68))(0x5a,unaff_r7 + 0x1c,3);
        if (sVar4 == 0) {
          func_0x0c0ee858(800);
          sVar4 = 100;
          do {
            while( true ) {
              func_0x0c0ee858(10);
              iVar5 = *unaff_r5;
              *(undefined2 *)(unaff_r7 + 0x1c) = 0x5a0;
              sVar3 = (**(code **)(iVar5 + 0x6c))(0x5a,unaff_r7 + 0x1c,2);
              uVar2 = uRam0c339e88;
              if (sVar3 == 0) break;
              sVar4 = sVar4 + -1;
              func_0x0c0ee858(10);
              if (sVar4 == 0) goto code_r0x0c339c56;
            }
            if (*(char *)(unaff_r7 + 0x1c) == -0x78) {
              *(int *)(unaff_r7 + 4) = iVar7;
              iVar7 = 0;
              goto code_r0x0c339cde;
            }
            sVar4 = sVar4 + -1;
          } while (sVar4 != 0);
        }
      }
    }
code_r0x0c339c56:
    func_0x0c130d74(3,uRam0c339e6c,uRam0c339e68,iVar7);
  } while( true );
code_r0x0c339cde:
  iVar5 = (**(code **)(*unaff_r5 + 0x94))((uint)(iVar7 << 0x11) >> 0x18,0x80);
  if (iVar5 < 0) {
    unaff_r9 = *(int *)(unaff_r7 + 4);
    func_0x0c130d74(3,uRam0c339f30,uRam0c339f2c);
  }
  else {
    iVar5 = *unaff_r5;
    uVar6 = *(undefined4 *)(iVar5 + 0x40);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
    sVar4 = (**(code **)(iVar5 + 0x68))(0x5a,unaff_r7 + 0xc,4);
    if (sVar4 == 0) {
      iVar5 = *unaff_r5;
      *(undefined2 *)(unaff_r7 + 0xc) = 0x14a0;
      *(short *)(unaff_r7 + 0xe) = (short)iVar7;
      sVar4 = (**(code **)(iVar5 + 0x68))(0x5a,unaff_r7 + 0xc,4);
      if (sVar4 == 0) {
        func_0x0c4c89d4(unaff_r7 + 0x1c,0,0x82);
        while( true ) {
          *(undefined2 *)(unaff_r7 + 0x1c) = 0x18a0;
          func_0x0c4c8e04(unaff_r7 + 0x1e,uVar6,0x80);
          sVar4 = (**(code **)(*unaff_r5 + 0x68))(0x5a,unaff_r7 + 0x1c,0x82);
          if (sVar4 == 0) break;
          func_0x0c0ee858(2);
        }
        iVar5 = *unaff_r5;
        *(undefined2 *)(unaff_r7 + 0xc) = 0x4a0;
        *(undefined1 *)(unaff_r7 + 0xe) = 0xee;
        sVar4 = (**(code **)(iVar5 + 0x68))(0x5a,unaff_r7 + 0xc,3);
        if (sVar4 == 0) {
          sVar4 = 100;
          do {
            func_0x0c0ee858(5);
            iVar5 = *unaff_r5;
            *(undefined2 *)(unaff_r7 + 0xc) = 0x5a0;
            sVar3 = (**(code **)(iVar5 + 0x6c))(0x5a,unaff_r7 + 0xc,2);
            if (sVar3 == 0) {
              if (*(char *)(unaff_r7 + 0xc) == 'U') goto code_r0x0c339dea;
            }
            else {
              func_0x0c0ee858(10);
            }
            bVar1 = sVar4 == 1;
            sVar4 = sVar4 + -1;
            if (bVar1) break;
          } while( true );
        }
      }
    }
    unaff_r9 = *(int *)(unaff_r7 + 4);
  }
  func_0x0c130d74(3,uRam0c339e84,uRam0c339e68,unaff_r9);
  goto joined_r0x0c339ece;
code_r0x0c339dea:
  iVar7 = iVar7 + 0x80;
  if (iVar7 == 0x7f80) {
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0x3a0;
    unaff_r9 = *(int *)(unaff_r7 + 4);
    sVar4 = (**(code **)(*unaff_r5 + 0x68))(0x5a,unaff_r7 + 0x1c,3);
    if (sVar4 != 0) goto code_r0x0c339eb6;
    sVar4 = 100;
    goto code_r0x0c339e34;
  }
  goto code_r0x0c339cde;
code_r0x0c339e34:
  do {
    func_0x0c0ee858(10);
    iVar7 = *unaff_r5;
    *(undefined2 *)(unaff_r7 + 0x1c) = 0xa0;
    sVar3 = (**(code **)(iVar7 + 0x6c))(0x5a,unaff_r7 + 0x1c,2);
    if (sVar3 == 0) {
      if (*(char *)(unaff_r7 + 0x1c) == '\x01') {
        *(undefined2 *)(unaff_r7 + 0x1c) = 0x8a0;
        param_3 = 2;
        unaff_r4 = *(code **)(*unaff_r5 + 0x6c);
        param_4 = unaff_r7 + 0x1c;
        goto code_r0x0c339ee8;
      }
      if (*(char *)(unaff_r7 + 0x1c) == '\x02') break;
    }
    else {
      func_0x0c0ee858(2);
    }
    sVar4 = sVar4 + -1;
  } while (sVar4 != 0);
  goto code_r0x0c339eb6;
}

