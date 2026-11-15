/* list_widget_icon_cb @ 0xc5a2b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void list_widget_icon_cb(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  uint unaff_r5;
  int unaff_r6;
  uint *unaff_r7;
  uint unaff_r8;
  undefined4 *puVar6;
  undefined4 *unaff_r10;
  
code_r0x0c5a2b38:
  func_0x0c12a910(unaff_r7 + 0x4e,0x100,param_1,param_4);
  func_0x0c4c8db4(unaff_r4[10],_DAT_0c5a2b88,unaff_r7 + 0xe,unaff_r7 + 0x4e);
  puVar5 = unaff_r4;
  puVar6 = unaff_r10;
  do {
    func_0x0c4c91dc(puVar5[10],3,0xfffffff0,unaff_r6);
    uVar1 = func_0x0c4c8124();
    puVar5[5] = uVar1;
    func_0x0c4c867c(uVar1,0x128,0x14);
    uVar4 = *(undefined4 *)unaff_r7[1];
    uVar1 = puVar5[5];
    *(short *)(unaff_r7 + 4) = (short)uVar4;
    *(char *)((int)unaff_r7 + 0x12) = (char)((uint)uVar4 >> 0x10);
    unaff_r7[1] = (uint)((undefined4 *)unaff_r7[1] + 1);
    func_0x0c4c8d0c(uVar1,unaff_r7[4],0);
    func_0x0c4c844c(puVar5[5],0xff,0);
    uVar4 = *(undefined4 *)unaff_r7[2];
    uVar1 = puVar5[5];
    *(short *)(unaff_r7 + 5) = (short)uVar4;
    *(char *)((int)unaff_r7 + 0x16) = (char)((uint)uVar4 >> 0x10);
    unaff_r7[2] = (uint)((undefined4 *)unaff_r7[2] + 1);
    func_0x0c4c8d0c(uVar1,unaff_r7[5],0x20000);
    func_0x0c4c8554(puVar5[5],6,0);
    func_0x0c4c8554(puVar5[5],6,0x20000);
    func_0x0c4c7e5c(1);
    uVar2 = (unaff_r5 * 100) / unaff_r8;
    uVar3 = uVar2 & 0xff;
    if (unaff_r5 * 100 - unaff_r8 * uVar2 != 0) {
      uVar3 = uVar3 + 1 & 0xff;
    }
    func_0x0c4c90fc(puVar5[5],uVar3,0);
    func_0x0c4c8f44(puVar5[5],*puVar5,1,0);
    unaff_r6 = unaff_r6 + 0x4d;
    if (unaff_r6 == 0x1e3) {
      uVar1 = func_0x0c4c8dac();
      func_0x0c4c89b4(uVar1,2);
      func_0x0c4c7ff4(uVar1,uRam0c5a2b80);
      func_0x0c4c8444(uVar1,uRam0c5a2b84,7,6);
      func_0x0c4c8f44(uVar1);
      return;
    }
    func_0x0c4c7e5c(0);
    uVar1 = func_0x0c4c8f84();
    unaff_r4 = puVar5 + 1;
    *unaff_r4 = uVar1;
    func_0x0c4c8474(uVar1,0x6a);
    func_0x0c4c8c4c(*unaff_r4,3);
    uVar4 = *unaff_r4;
    uVar1 = func_0x0c3ff8d0(uRam0c5a2b70);
    func_0x0c4c8ecc(uVar4,uVar1,0);
    unaff_r10 = puVar6 + 1;
    func_0x0c4c94e4(*unaff_r4,*puVar6);
    func_0x0c4c91dc(*unaff_r4,1,0x10,unaff_r6);
    uVar4 = func_0x0c4c8f84();
    uVar1 = uRam0c5a2b74;
    puVar5[0xb] = uVar4;
    uVar1 = func_0x0c3ff8d0(uVar1);
    func_0x0c4c8ecc(uVar4,uVar1,0);
    unaff_r5 = (uint)*(ushort *)unaff_r7[3];
    unaff_r7[3] = (uint)((ushort *)unaff_r7[3] + 1);
    uVar4 = uRam0c5a2b6c;
    uVar1 = uRam0c5a2b68;
    if (unaff_r5 < 0x3c) {
      uVar1 = func_0x0c125ca8(uRam0c5a2b7c,uRam0c5a2b78,unaff_r5);
      uVar2 = unaff_r5;
    }
    else {
      uVar2 = (uint)((ulonglong)uRam0c5a2b64 * (ulonglong)unaff_r5 >> 0x25);
      param_4 = unaff_r5 + uVar2 * -0x3c & 0xffff;
      *unaff_r7 = uVar2;
      if (param_4 != 0) break;
      uVar1 = func_0x0c125ca8(uVar4,uVar1,uVar2);
      uVar2 = *unaff_r7;
    }
    func_0x0c12a910(unaff_r7 + 0x4e,0x100,uVar1,uVar2);
    func_0x0c4c94e4(puVar5[0xb],unaff_r7 + 0x4e);
    puVar5 = unaff_r4;
    puVar6 = unaff_r10;
  } while( true );
  uVar1 = func_0x0c125ca8(uVar4,uVar1,uVar2);
  func_0x0c12a910(unaff_r7 + 0xe,0x100,uVar1,*unaff_r7);
  param_1 = func_0x0c125ca8(uRam0c5a2b7c,uRam0c5a2b78,param_4);
  goto code_r0x0c5a2b38;
}

