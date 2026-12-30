// FUN_0c5ea840 @ 0xc5ea840  (thumb)

void FUN_0c5ea840(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_48;
  undefined4 uStack_40;
  
  if (param_2 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cb8d060,0x2cbf71b0,0x2cd4389c);
    return;
  }
  puRam201244fc = param_2;
  func_0x0c4c83f8(param_1,0xff,0);
  func_0x0c4c93c0(param_1,0x80,0);
  if (*(char *)((int)puRam201244fc + 5) == '\0') {
    puVar2 = (undefined1 *)0x2cbf8c5c;
  }
  else {
    puVar2 = (undefined1 *)((int)puRam201244fc + 5);
  }
  iVar4 = 0;
  uRam200de3f8 = FUN_0c40a6c4(param_1,puVar2,1,0,0);
  func_0x0c4c83f0(uRam200de3f8,&UNK_0c6aa02d,7,0);
  uRam200de3f0 = TotalCnt(param_1);
  ErrCnt(uRam200de3f0,0);
  Max(uRam200de3f0,0x22);
  Pos(uRam200de3f0,0);
  bg_grad_stop(uRam200de3f0,0x2cbf6994,1);
  func_0x0c4c8628(uRam200de3f0,0x40,0x22);
  border_color(uRam200de3f0,0xff999999,0xff00a945,0xffe52c20,0xffe52c20,0xffd2d2d2);
  func_0x0c4c9188(uRam200de3f0,1,100,0x3c);
  uRam200de3f4 = func_0x0c4c8f30(param_1);
  func_0x0c4c8830(uRam200de3f4,2,0);
  FUN_0c3ff898(uRam200de3f4,0x2010d03c,0xff,0);
  func_0x0c4c8da0(uRam200de3f4,0xff,0);
  uStack_48 = CONCAT13(uStack_48._3_1_,0x990000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x9999);
  func_0x0c4c8a70(uRam200de3f4,uStack_48,0);
  func_0x0c4c8ef0(uRam200de3f4,uRam200de3f0,0x14,0x12,0);
  FUN_0c401ce4(uRam200de3f0,*(undefined1 *)puRam201244fc);
  func_0x0c4c8d60(uRam200de3f4,0x2cb6344c,*puRam201244fc);
  Timestamp(uRam200de3f0,*(undefined1 *)(puRam201244fc + 1));
  uRam200de40c = FUN_0c125c38(0x2cbfa114);
  uRam200de42c = FUN_0c125c38(0x2cbfa134);
  uRam200de450 = FUN_0c125c38(0x2cbfa150);
  uRam200de474 = FUN_0c125c38(0x2cbf8b20);
  uRam200de498 = FUN_0c125c38(0x2cbf8cb0);
  iVar3 = 0x200de3f0;
LAB_0c5ea9a0:
  do {
    uVar1 = FUN_0c408514(param_1);
    *(undefined4 *)(iVar3 + 0xc) = uVar1;
    func_0x0c4c8628(uVar1,*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    func_0x0c4c8cb8(*(undefined4 *)(iVar3 + 0xc),0x222222,0);
    FUN_0c408560(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 0x14),
                 *(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c),0,0,iVar4 == 1);
    if (iVar4 == 1) {
      uVar1 = FUN_0c408c60(uRam200de420);
      func_0x0c4c83f0(uVar1,&UNK_0c6aa101,7,1);
    }
    else {
      func_0x0c4c83f0(*(undefined4 *)(iVar3 + 0xc),&UNK_0c6aa101,7,iVar4);
      if (iVar4 == 0) {
        func_0x0c4c8ef0(uRam200de3fc,param_1,2,0,0x78);
        iVar4 = 1;
        iVar3 = iVar3 + 0x24;
        goto LAB_0c5ea9a0;
      }
    }
    iVar4 = iVar4 + 1;
    func_0x0c4c8ef0(*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + -0x18),0xe,0,8);
    if (iVar4 == 5) {
      uVar1 = FUN_0c408ad0(uRam200de3fc);
      func_0x0c4c8628(uVar1,uRam200de410,uRam200de414);
      func_0x0c4c9188(uVar1,9,0);
      uVar1 = FUN_0c408ae0(uRam200de3fc);
      func_0x0c4c8830(uVar1,2,0);
      func_0x0c4c9188(uVar1,5,0,0xffffffd4);
      uVar1 = FUN_0c408b30(uRam200de3fc);
      func_0x0c4c8830(uVar1,1,0);
      func_0x0c4c9188(uVar1,1,0x1c,0x18);
      FUN_0c3ff898(uVar1,0x2010d03c,0xff,0);
      func_0x0c4c8da0(uVar1,0xff,0);
      uStack_40 = CONCAT13(uStack_40._3_1_,0x990000);
      uStack_40 = CONCAT22(uStack_40._2_2_,0x9999);
      func_0x0c4c8a70(uVar1,uStack_40,0);
      uRam200de418 = func_0x0c4c8d58(uRam200de3fc,0);
      func_0x0c4c7fa0(uRam200de418,0x2cbf8bb8);
      FUN_0c5ea23c(uRam200de418,&UNK_0c6aa49d);
      func_0x0c4c9188(uRam200de418,4,0x14,0xffffffec);
      uRam200de41c = func_0x0c4c8d58(uRam200de3fc,0);
      func_0x0c4c7fa0(uRam200de41c,0x2cbf8bdc);
      FUN_0c5ea23c(uRam200de41c,&UNK_0c6aa3a5);
      func_0x0c4c9188(uRam200de41c,6,0xffffffec);
      uVar1 = FUN_0c408ae0(uRam200de444);
      func_0x0c4c8830(uVar1,1,0);
      FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd43918);
      iVar3 = FUN_0c5e14b0();
      if (iVar3 == 8) {
        FUN_0c5ea2d8();
      }
      else {
        FUN_0c130d20(4,0x2cbf997c,0x2cbf71b0,0x2cd43918);
      }
      FUN_0c5ea778();
      func_0x0c4c9420(param_1,uRam20124500,0);
      uVar1 = uRam20124500;
      FUN_0c130d20(6,0x2cbf8d8c,0x2cbf71b0,0x2cd4389c,uRam20124500);
      if (iRam201244f4 == 0) {
        uRam201244f0 = 0;
        iRam201244f4 = report_screen_on_count_power_event(0x88);
        if (iRam201244f4 != 0) {
          uVar1 = FUN_0c3ff34c();
          FUN_0c223994(uVar1,iRam201244f4);
          return;
        }
        FUN_0c130d20(3,0x2cbf87d0,0x2cbf71b0,0x2cd4389c,uVar1);
      }
      return;
    }
    iVar3 = iVar3 + 0x24;
  } while( true );
}


