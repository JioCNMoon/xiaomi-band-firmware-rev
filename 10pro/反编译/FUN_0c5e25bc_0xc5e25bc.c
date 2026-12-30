// FUN_0c5e25bc @ 0xc5e25bc  (thumb)

void FUN_0c5e25bc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int unaff_r4;
  int *unaff_r5;
  int iVar4;
  undefined4 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    *(undefined4 *)(*(int *)(param_4 + 4) + unaff_r4 + 4) = unaff_r6;
    FUN_0c5e1520(param_1);
    iVar2 = iRam20124300;
    if (*(int *)*unaff_r5 <= unaff_r8) break;
    iVar4 = ((int *)*unaff_r5)[1];
    uVar1 = func_0x0c4c81e0();
    unaff_r4 = unaff_r8 * 0x2c;
    iVar2 = *unaff_r5;
    *(undefined4 *)(iVar4 + unaff_r4) = uVar1;
    func_0x0c4c7eb8(*(undefined4 *)(*(int *)(iVar2 + 4) + unaff_r4));
    func_0x0c4c8500(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4),0x28,0);
    func_0x0c4c91b0(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4),4);
    func_0x0c4c91b0(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4),0x10);
    func_0x0c4c83f8(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4),0xff,0);
    iVar2 = *(int *)(*unaff_r5 + 4) + unaff_r4;
    func_0x0c4c8628(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4),
                    *(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 0x1c));
    iVar2 = *unaff_r5;
    *(undefined2 *)(unaff_r7 + 4) = 0x2222;
    iVar2 = *(int *)(iVar2 + 4);
    *(undefined1 *)(unaff_r7 + 6) = 0x22;
    func_0x0c4c8cb8(*(undefined4 *)(iVar2 + unaff_r4),*(undefined4 *)(unaff_r7 + 4),0);
    func_0x0c4c83f0(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4));
    iVar2 = *(int *)(*unaff_r5 + 4) + unaff_r4;
    func_0x0c4c9188(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4),
                    *(undefined1 *)(iVar2 + 0x20),*(undefined4 *)(iVar2 + 0x24),
                    *(undefined4 *)(iVar2 + 0x28));
    uVar1 = func_0x0c4c8f30(*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4));
    func_0x0c4c8420(uVar1,*(int *)(*(int *)(*unaff_r5 + 4) + unaff_r4 + 0x18) + -0x14);
    func_0x0c4c8830(uVar1,2,0);
    FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
    *(undefined2 *)(unaff_r7 + 8) = 0xffff;
    *(undefined1 *)(unaff_r7 + 10) = 0xff;
    func_0x0c4c8a70(uVar1,*(undefined4 *)(unaff_r7 + 8),0);
    func_0x0c4c8da0(uVar1,0xff,0);
    func_0x0c4c9490(uVar1,*(undefined4 *)(*(int *)(*unaff_r5 + 4) + unaff_r4 + 0x10));
    func_0x0c4c8bf8(uVar1,3);
    func_0x0c4c9188(uVar1,5,0,0xffffffec);
    iVar2 = *unaff_r5;
    *(undefined4 *)(*(int *)(iVar2 + 4) + unaff_r4 + 8) = uVar1;
    unaff_r6 = func_0x0c4c8d58(*(undefined4 *)(*(int *)(iVar2 + 4) + unaff_r4),0);
    func_0x0c4c9188(unaff_r6,2,0,0x15);
    param_4 = *unaff_r5;
    param_1 = unaff_r8;
  }
  if (iRam20124300 != 0) {
    *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x30;
    *(undefined4 *)(unaff_r7 + 0x4c) = 4;
    *(undefined4 *)(unaff_r7 + 0x58) = 5;
    *(undefined4 *)(unaff_r7 + 0x5c) = 1;
    *(undefined4 *)(unaff_r7 + 0x74) = 9;
    *(undefined4 *)(unaff_r7 + 0x78) = 6;
    *(undefined4 *)(unaff_r7 + 0x7c) = 10;
    *(undefined4 *)(unaff_r7 + 0x80) = 9;
    *(undefined4 *)(unaff_r7 + 0xc) = 7;
    *(undefined4 *)(unaff_r7 + 0x50) = 1;
    *(undefined4 *)(unaff_r7 + 0x54) = 6;
    *(undefined4 *)(unaff_r7 + 0x60) = 6;
    *(undefined4 *)(unaff_r7 + 100) = 6;
    *(undefined4 *)(unaff_r7 + 0x68) = 1;
    *(undefined4 *)(unaff_r7 + 0x6c) = 6;
    *(undefined4 *)(unaff_r7 + 0x70) = 8;
    pcVar3 = *(code **)(iVar2 + 0x1c);
    *(undefined4 *)(unaff_r7 + 0x30) = 6;
    *(undefined4 *)(unaff_r7 + 0x34) = 2;
    *(undefined4 *)(unaff_r7 + 0x38) = 1;
    *(undefined4 *)(unaff_r7 + 0x3c) = 6;
    *(undefined4 *)(unaff_r7 + 0x40) = 3;
    *(undefined4 *)(unaff_r7 + 0x44) = 1;
    *(undefined4 *)(unaff_r7 + 0x48) = 6;
    (*pcVar3)(uRam20124304,unaff_r7 + 0xc,&UNK_0c6a1f11,0);
    *(undefined4 *)(unaff_r7 + 0xac) = 5;
    *(undefined4 *)(unaff_r7 + 0xd0) = 10;
    *(undefined4 *)(unaff_r7 + 0x14) = 7;
    *(undefined4 *)(unaff_r7 + 0x94) = 3;
    *(undefined4 *)(unaff_r7 + 0xa0) = 4;
    *(undefined4 *)(unaff_r7 + 0xb0) = 1;
    *(undefined4 *)(unaff_r7 + 0xb4) = 6;
    *(undefined4 *)(unaff_r7 + 200) = 9;
    *(undefined4 *)(unaff_r7 + 0xd4) = 9;
    *(undefined4 *)(unaff_r7 + 0xb8) = 6;
    *(undefined4 *)(unaff_r7 + 0xbc) = 1;
    *(undefined4 *)(unaff_r7 + 0xc0) = 6;
    *(undefined4 *)(unaff_r7 + 0xc4) = 8;
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x84;
    iVar2 = iRam20124300;
    *(undefined4 *)(unaff_r7 + 0xa8) = 6;
    *(undefined4 *)(unaff_r7 + 0xcc) = 6;
    *(undefined4 *)(unaff_r7 + 0x84) = 6;
    *(undefined4 *)(unaff_r7 + 0x88) = 2;
    *(undefined4 *)(unaff_r7 + 0x8c) = 1;
    *(undefined4 *)(unaff_r7 + 0x90) = 6;
    *(undefined4 *)(unaff_r7 + 0x9c) = 6;
    uVar1 = uRam20124304;
    pcVar3 = *(code **)(iVar2 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x98) = 1;
    *(undefined4 *)(unaff_r7 + 0xa4) = 1;
    (*pcVar3)(uVar1,unaff_r7 + 0x14,&UNK_0c6a1f4d,0);
    iVar2 = iRam20124300;
    *(undefined4 *)(unaff_r7 + 0x24) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x28) = 2;
    *(int *)(unaff_r7 + 0x20) = unaff_r7 + 0x24;
    uVar1 = uRam20124304;
    pcVar3 = *(code **)(iVar2 + 0x2c);
    *(undefined4 *)(unaff_r7 + 0x1c) = 1;
    *(undefined4 *)(unaff_r7 + 0x2c) = 8;
    (*pcVar3)(uVar1,unaff_r7 + 0x1c,&UNK_0c6a1a6d,0);
  }
  if (iRam20124340 == 0) {
    uRam2012433c = 0;
    iRam20124340 = report_screen_on_count_power_event(0x88);
    if (iRam20124340 == 0) {
      FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd42d28);
      return;
    }
    uVar1 = FUN_0c3ff34c();
    FUN_0c223994(uVar1,iRam20124340);
  }
  uRam20124360 = 0xffffffff;
  uRam2012435c = 0xffffffff;
  uRam20124358 = 0xffffffff;
  uRam20124354 = 0xffffffff;
  uRam20124350 = 0xffffffff;
  uRam2012434c = 0xffffffff;
  uRam20124348 = 0xffffffff;
  return;
}


