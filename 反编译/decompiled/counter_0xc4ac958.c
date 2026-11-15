/* counter @ 0xc4ac958 */

void counter(undefined4 *param_1,int param_2,uint param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  ushort uVar9;
  char *unaff_r11;
  char in_OV;
  
  if (param_2 == 0) {
    *param_4 = (int)param_1;
    param_4[1] = param_3;
    param_4[2] = (int)unaff_r4;
    param_4[3] = (int)unaff_r7;
    software_hlt(0x29);
    unaff_r5 = (undefined4 *)
               ((int)unaff_r4 << 0x18 | ((uint)unaff_r4 >> 8 & 0xff) << 0x10 |
                ((uint)unaff_r4 >> 0x10 & 0xff) << 8 | (uint)unaff_r4 >> 0x18);
    *param_1 = param_1;
    param_1[1] = param_3;
    param_1[2] = param_4 + 4;
    param_1[3] = unaff_r7;
    *param_1 = param_1;
    param_1[1] = param_4 + 4;
    param_1[2] = unaff_r4;
    param_1[3] = unaff_r7;
    puVar6 = (undefined4 *)(param_3 >> 0x11);
    if (in_OV != '\0') {
      return;
    }
    do {
      uVar1 = func_0x0c4c8dac(*unaff_r5,0);
      puVar7 = puVar6 + 1;
      *puVar6 = uVar1;
      func_0x0c4c867c(uVar1,0x20);
      puVar6 = puVar7;
    } while (unaff_r8 != puVar7);
    func_0x0c4c7c5c(*puRam0c4ad284,0x3a,0x1c);
    param_1 = unaff_r4;
    unaff_r6 = puRam0c4ad288;
  }
  do {
    uVar1 = *param_1;
    puVar6 = param_1 + 1;
    param_1 = unaff_r4 + 1;
    func_0x0c4c8f44(*puVar6,uVar1,7,0x24);
    unaff_r4 = param_1;
  } while (unaff_r6 != param_1);
  func_0x0c4c7c5c(*unaff_r10,0x3a,0x1c);
  func_0x0c4c7c5c(*unaff_r9,0x5e,0x1c);
  func_0x0c4c7c5c(*puRam0c4ad274,0x82,0x1c);
  func_0x0c4c7c5c(*puRam0c4ad278,0xa6,0x1c);
  func_0x0c4c7c5c(*puRam0c4ad27c,0xca,0x1c);
  func_0x0c4c7c5c(*puRam0c4ad280,0xee,0x1c);
  func_0x0c4aba04();
  uVar2 = func_0x0c4c8f84(*unaff_r5);
  uVar1 = uRam0c4ad290;
  puVar6 = puRam0c4ad28c;
  *puRam0c4ad28c = uVar2;
  func_0x0c3ff8ec(uVar2,uVar1,0xff,0);
  func_0x0c4c867c(*puVar6,0x118,uRam0c4ad294);
  iVar3 = func_0x0c3fb8ac();
  if (iVar3 == 9) {
    func_0x0c4c813c(*puVar6,0x38);
  }
  if (*unaff_r11 == '\0') {
    uVar1 = uRam0c4ad29c;
    if (*pcRam0c4ad298 != '\x01') {
      uVar1 = uRam0c4ad2a0;
    }
    func_0x0c4aba84(uVar1);
  }
  func_0x0c4c8884(*puVar6,2,0);
  func_0x0c4c8c4c(*puVar6,3);
  uVar8 = 0;
  iVar3 = 1;
  uVar5 = 0;
  func_0x0c4c8f44(*puVar6,*unaff_r5,2,0);
  func_0x0c4c867c(*unaff_r5,0x150,0x1e0);
  uVar1 = *unaff_r5;
  *(undefined2 *)(unaff_r7 + 5) = 0;
  *(undefined1 *)((int)unaff_r7 + 0x16) = 0;
  func_0x0c4c8954(uVar1,0,0);
  func_0x0c4c8d0c(uVar1,unaff_r7[5],0);
  func_0x0c4c8a14(uVar1,0,0);
  func_0x0c4c7cb4(uVar1,0,0);
  func_0x0c4c80f4(uVar1,0,0);
  func_0x0c4c9414(uVar1,0,0);
  func_0x0c4c829c(uVar1,0,0);
  func_0x0c4c9044(uVar1,0,0);
  func_0x0c4c9204(uVar1,0x10);
  puVar6 = puRam0c4ad2b8;
  unaff_r7[1] = *unaff_r5;
  do {
    if (uVar8 == 0) {
      uVar1 = func_0x0c4c8bf4(unaff_r7[1],0);
      func_0x0c4c7f0c();
      uVar9 = uVar5 + 1 & 0xff;
code_r0x0c4ad224:
      func_0x0c4c8444(uVar1,uRam0c4ad2a8,1,0);
      func_0x0c4c8444(uVar1,uRam0c4ad4b4,8,iVar3);
      func_0x0c4c8f44(uVar1,unaff_r7[1],1,uVar5 * 0x6e + 6);
      uVar5 = uVar9;
    }
    else {
      uVar4 = (uint)((ulonglong)uRam0c4ad2a4 * (ulonglong)(uVar8 & 0xff) >> 0x20);
      if (((uVar8 & 0xff) - ((uVar4 & 0xfe) + (uVar4 >> 1)) & 0xff) == 0) {
        uVar9 = 1;
        uVar5 = 0;
      }
      else {
        uVar9 = uVar5 + 1 & 0xff;
      }
      uVar1 = func_0x0c4c8bf4(unaff_r7[1],0);
      func_0x0c4c7f0c();
      if (uVar8 != 9) goto code_r0x0c4ad224;
      func_0x0c4c8444(uVar1,uRam0c4ad4b4,1,0);
      func_0x0c4c8444(uVar1,uRam0c4ad4b4,8,0);
      func_0x0c4c8f44(uVar1,unaff_r7[1],1,0x74);
      uVar5 = uVar9;
    }
    func_0x0c4c867c(uVar1,0x68,0x60);
    if (*pcRam0c4ad4b8 == '\0') {
      *unaff_r7 = 0;
      uVar2 = uRam0c4ad4bc;
      *pcRam0c4ad4b8 = '\x01';
      func_0x0c4c93ec(uVar2);
      func_0x0c4c8c2c(uRam0c4ad4bc,0x20);
      func_0x0c4c910c(uRam0c4ad4bc,0x33);
      *(undefined2 *)(unaff_r7 + 5) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
      func_0x0c4c7e94(uRam0c4ad4bc,unaff_r7[5]);
      func_0x0c4c93ec(uRam0c4ad4c0);
      func_0x0c4c8c2c(uRam0c4ad4c0,0x20);
      func_0x0c4c910c(uRam0c4ad4c0,0xff);
      *(undefined2 *)(unaff_r7 + 4) = 0x7070;
      *(undefined1 *)((int)unaff_r7 + 0x12) = 0x70;
      func_0x0c4c7e94(uRam0c4ad4c0,unaff_r7[4]);
      func_0x0c4c8a44(uVar1,uRam0c4ad4bc,*unaff_r7);
      func_0x0c4c8a44(uVar1,uRam0c4ad4c0,0x20);
      uVar1 = func_0x0c4c8f84(uVar1);
      uVar2 = func_0x0c3ff8d0(uRam0c4ad4c4);
      func_0x0c4c8ecc(uVar1,uVar2,*unaff_r7);
      func_0x0c4c94e4(uVar1,*puVar6);
      uVar2 = *unaff_r7;
    }
    else {
      func_0x0c4c8a44(uVar1,uRam0c4ad4bc,0);
      func_0x0c4c8a44(uVar1,uRam0c4ad4c0,0x20);
      uVar1 = func_0x0c4c8f84(uVar1);
      uVar2 = func_0x0c3ff8d0(uRam0c4ad4c4);
      func_0x0c4c8ecc(uVar1,uVar2,0);
      func_0x0c4c94e4(uVar1,*puVar6);
      uVar2 = 0;
    }
    puVar6 = puVar6 + 1;
    uVar8 = uVar8 + 1;
    func_0x0c4c91dc(uVar1,9,uVar2);
    iVar3 = iVar3 + 1;
    if (uVar8 == 10) {
      return;
    }
  } while( true );
}

