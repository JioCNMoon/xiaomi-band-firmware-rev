/* wf_heartrate @ 0xc451e30 */

void wf_heartrate(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  
LAB_0c451cae:
  uVar5 = func_0x0c125c8c(param_1);
  func_0x0c12a910(unaff_r7 + 0x15,0x10,uRam0c451e4c,uVar5);
  do {
    func_0x0c12a910(unaff_r7 + 0x19,0x10,uRam0c451e50,unaff_r7[3]);
    func_0x0c4c94e4(unaff_r7[5],unaff_r7 + 0x19);
    func_0x0c4c94e4(unaff_r7[4],unaff_r7 + 0x15);
    *(undefined2 *)(unaff_r7 + 0xf) = 0x1a1a;
    *(undefined1 *)((int)unaff_r7 + 0x3e) = 0x1a;
    func_0x0c4c8ac4(unaff_r7[5],unaff_r7[0xf],0);
    func_0x0c4c8884(unaff_r7[5],2,0);
    uVar5 = func_0x0c3ff8d0(uRam0c451e54);
    func_0x0c4c8ecc(unaff_r7[5],uVar5,0);
    func_0x0c4c91dc(unaff_r7[5],9,0);
    *(undefined2 *)(unaff_r7 + 0xe) = 0x82ff;
    *(undefined1 *)((int)unaff_r7 + 0x3a) = 0x34;
    func_0x0c4c8ac4(unaff_r7[4],unaff_r7[0xe],0);
    func_0x0c4c8884(unaff_r7[4],2,0);
    uVar5 = func_0x0c3ff8d0(uRam0c451e58);
    func_0x0c4c8ecc(unaff_r7[4],uVar5,0);
    func_0x0c4c91dc(unaff_r7[4],9,0);
    func_0x0c4c91dc(unaff_r7[6],2,0x21,0x3c);
    func_0x0c4c8f44(unaff_r9,unaff_r7[6],0xe,0);
    func_0x0c4c87d4(unaff_r8,0);
    func_0x0c4c8184(unaff_r8,0);
    func_0x0c4c7fac(unaff_r8,0xaa,0);
    piVar3 = piRam0c451e7c;
    func_0x0c4c93d4(unaff_r8,0xaa,0);
    if (*piVar3 != 0) {
      func_0x0c99fbc8();
      *piVar3 = 0;
    }
    uVar5 = func_0x0c988440();
    iVar6 = func_0x0c99fb6c(unaff_r7[1],uVar5);
    *piVar3 = iVar6;
    func_0x0c4c8e3c(unaff_r7[2]);
    func_0x0c4c7ff4(unaff_r6,*piVar3);
    while( true ) {
      func_0x0c4c867c(unaff_r6,0x40);
      iVar6 = func_0x0c3fb888();
      if (iVar6 == 0) {
        func_0x0c4c91dc(unaff_r6,7,0x12,0);
      }
      else {
        func_0x0c4c91dc(unaff_r6,8,0xffffffee,0);
      }
      uVar5 = func_0x0c4c8f84(unaff_r4);
      uVar4 = (**(code **)(unaff_r5 + 0x1c))(unaff_r5);
      func_0x0c4c94e4(uVar5,uVar4);
      func_0x0c4c8c4c(uVar5,3);
      uVar4 = func_0x0c3ff8d0(uRam0c451ba8);
      func_0x0c4c8ecc(uVar5,uVar4,0);
      func_0x0c4c8474(uVar5,0xbe);
      iVar6 = func_0x0c3fb888();
      if (iVar6 == 0) {
        func_0x0c4c91dc(uVar5,7,0x58,0);
        func_0x0c4c8884(uVar5,1,0);
      }
      else {
        func_0x0c4c91dc(uVar5,8,0xffffffa8,0);
        func_0x0c4c8884(uVar5,3,0);
      }
      uVar5 = func_0x0c4c8f84(unaff_r4);
      func_0x0c4c8db4(uVar5,uRam0c451bac,unaff_r10[1]);
      uVar4 = func_0x0c3ff8d0(uRam0c451ba8);
      func_0x0c4c8ecc(uVar5,uVar4,0);
      *(undefined1 *)((int)unaff_r7 + 0x32) = 0x66;
      *(undefined2 *)(unaff_r7 + 0xc) = 0x6666;
      func_0x0c4c8ac4(uVar5,unaff_r7[0xc],0);
      iVar6 = func_0x0c3fb888();
      if (iVar6 == 0) {
        func_0x0c4c8884(uVar5,3,0);
        func_0x0c4c91dc(uVar5,8,0xfffffff4,0);
      }
      else {
        func_0x0c4c91dc(uVar5,7,0xc,0);
        func_0x0c4c8884(uVar5,1,0);
      }
      while( true ) {
        unaff_r10 = (undefined4 *)func_0x0c4c8864(uRam0c451b9c,unaff_r10);
        if (unaff_r10 == (undefined4 *)0x0) {
          return;
        }
        unaff_r4 = func_0x0c4c8234(unaff_r7[7],0);
        *(undefined1 *)((int)unaff_r7 + 0x36) = 0x22;
        *(undefined2 *)(unaff_r7 + 0xd) = 0x2222;
        func_0x0c4c8d0c(unaff_r4,unaff_r7[0xd],0);
        func_0x0c4c8554(unaff_r4,0x18,0);
        func_0x0c4c87c4(unaff_r4,0);
        func_0x0c4c867c(unaff_r4,0x148,0x70);
        func_0x0c4c8a14(unaff_r4,0);
        func_0x0c4c7cb4(unaff_r4,0);
        func_0x0c4c80f4(unaff_r4,0);
        func_0x0c4c9414(unaff_r4,0);
        func_0x0c4c9204(unaff_r4,0x10);
        unaff_r5 = (**(code **)(*(int *)(unaff_r11 + 0x18) + 4))(*(undefined2 *)unaff_r10);
        if (unaff_r5 != 0) break;
        func_0x0c130d74(3,uRam0c451bbc,uRam0c451bb8,uRam0c451bb4);
      }
      func_0x0c4c8444(unaff_r4,uRam0c451ba0,7,*unaff_r10);
      unaff_r6 = func_0x0c990cc0(unaff_r4);
      if (*(short *)(unaff_r5 + 0x10) == 0x45) break;
      iVar6 = 0;
      do {
        iVar2 = iVar6 * 8;
        iVar1 = iVar6 * 8;
        iVar6 = iVar6 + 1;
        if (*(short *)(iRam0c451ba4 + iVar2) == *(short *)(unaff_r5 + 0x10)) {
          uVar5 = *(undefined4 *)(iRam0c451ba4 + iVar1 + 4);
          goto code_r0x0c451a50;
        }
      } while (iVar6 != 0x17);
      uVar5 = 0;
code_r0x0c451a50:
      func_0x0c990cdc(unaff_r6,uVar5);
    }
    func_0x0c142034(0,unaff_r7 + 0x10);
    func_0x0c423600(unaff_r7[0x10],unaff_r7[0x11],unaff_r7 + 0x1d);
    unaff_r7[3] = unaff_r7[0x20];
    *unaff_r7 = unaff_r7[0x23];
    uVar5 = func_0x0c4c8234(0);
    unaff_r7[2] = uVar5;
    func_0x0c4c867c(uVar5,0x40);
    uVar4 = func_0x0c4c8dac(uVar5,0);
    uVar5 = uRam0c451e40;
    unaff_r7[1] = uVar4;
    func_0x0c4c7ff4(uVar4,uVar5);
    unaff_r8 = func_0x0c4c8234(uVar4,0);
    func_0x0c4c7f0c();
    func_0x0c4c844c(unaff_r8,0);
    unaff_r9 = func_0x0c4c8234(unaff_r8,0);
    uVar5 = func_0x0c4c8234(unaff_r8,0);
    unaff_r7[6] = uVar5;
    func_0x0c4c7f0c(unaff_r9);
    func_0x0c4c7f0c(unaff_r7[6]);
    func_0x0c4c867c(unaff_r9,0x28,0x23);
    func_0x0c4c867c(unaff_r9,0x1e,0xf);
    func_0x0c4c867c(unaff_r9,uRam0c451e44);
    func_0x0c4c867c(unaff_r7[6],uRam0c451e44);
    uVar5 = func_0x0c4c8f84(unaff_r9);
    unaff_r7[5] = uVar5;
    uVar5 = func_0x0c4c8f84(unaff_r7[6]);
    unaff_r7[4] = uVar5;
    unaff_r7[0x16] = 0;
    unaff_r7[0x17] = 0;
    unaff_r7[0x1a] = 0;
    unaff_r7[0x1b] = 0;
    unaff_r7[0x15] = 0;
    unaff_r7[0x19] = 0;
    unaff_r7[0x18] = 0;
    unaff_r7[0x1c] = 0;
    iVar6 = func_0x0c3fb8ac();
    if (iVar6 != 1) {
      func_0x0c3fb8ac();
    }
    switch(*unaff_r7) {
    case 0:
      goto code_r0x0c451e26;
    case 1:
      param_1 = uRam0c451e68;
      goto LAB_0c451cae;
    case 2:
      param_1 = uRam0c451e6c;
      goto LAB_0c451cae;
    case 3:
      param_1 = uRam0c451e70;
      goto LAB_0c451cae;
    case 4:
      param_1 = uRam0c451e74;
      goto LAB_0c451cae;
    case 5:
      param_1 = uRam0c451e78;
      goto LAB_0c451cae;
    case 6:
      param_1 = uRam0c451e48;
      goto LAB_0c451cae;
    }
  } while( true );
code_r0x0c451e26:
  param_1 = uRam0c451e64;
  goto LAB_0c451cae;
}

