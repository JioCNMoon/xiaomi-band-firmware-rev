// FUN_0c569a64 @ 0xc569a64  (thumb)

void FUN_0c569a64(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  iVar9 = 0;
  lua_vibrator_start(uRam2011d0ec,4,1);
  *(undefined4 *)(iRam2011d0f8 + 0x58) = 0;
  uVar3 = uRam2011d0f4;
  uVar1 = FUN_0c125c38(0x2cb8a590);
  FUN_0c40a6c4(uVar3,uVar1,0,0,0);
  __set_stop_propagation();
  puVar2 = (undefined4 *)FUN_0c5692c8();
  uVar3 = FUN_0c9a7244(uRam2011d0f4);
  func_0x0c4c8628(uVar3,0x150,0x1a8);
  func_0x0c4c93c0(uVar3,0x18,0);
  func_0x0c4c9188(uVar3,2,0,0x38);
  iVar10 = 0;
  puVar11 = (undefined4 *)0x2011d0d8;
  puVar12 = (undefined4 *)0x2cd37b64;
LAB_0c569adc:
  do {
    iVar4 = FUN_0c408514(uVar3);
    func_0x0c4c8420(iVar4,0x148);
    FUN_0c408560(iVar4,*puVar12,*puVar11,0x2cc124d0,0,0,0);
    iVar5 = FUN_0c569938(*(undefined4 *)(iVar4 + 0x3c));
    iVar6 = FUN_0c569938(*(undefined4 *)(iVar4 + 0x40),*(undefined4 *)(iVar4 + 0x3c));
    if ((iVar5 == 0) || (iVar6 == 0)) {
      iVar8 = *(int *)(iVar4 + 0x40);
      if (iVar9 != 0) goto LAB_0c569b3e;
LAB_0c569c60:
      func_0x0c4c8d60(*(undefined4 *)(iVar4 + 0x40),uRam2011d0c8,*puVar2);
      func_0x0c4c83f0(iVar4,&UNK_0c62a3a5,7,iVar9);
      FUN_0c408ce0(iVar4,iVar9);
      func_0x0c4c9188(iVar4,2,iVar9,iVar9);
      if ((iVar5 == 0) || (iVar6 == 0)) {
        iVar9 = 1;
        iVar10 = iVar4;
        puVar11 = puVar11 + 1;
        puVar12 = puVar12 + 1;
        goto LAB_0c569adc;
      }
LAB_0c569b80:
      FUN_0c9a66d8(*(undefined4 *)(iVar4 + 0x3c));
      FUN_0c9a66d8(*(undefined4 *)(iVar4 + 0x40));
    }
    else {
      func_0x0c4c8de8(*(undefined4 *)(iVar4 + 0x3c));
      func_0x0c4c8de8(*(undefined4 *)(iVar4 + 0x40));
      *(int *)(iVar4 + 0x3c) = iVar5;
      *(int *)(iVar4 + 0x40) = iVar6;
      iVar8 = iVar6;
      if (iVar9 == 0) goto LAB_0c569c60;
LAB_0c569b3e:
      if (iVar9 == 1) {
        func_0x0c4c8d60(iVar8,uRam2011d0cc,puVar2[2]);
      }
      else if (iVar9 == 2) {
        func_0x0c4c8d60(iVar8,uRam2011d0d0,puVar2[4]);
      }
      else {
        func_0x0c4c8d60(iVar8,uRam2011d0d4,puVar2[6]);
      }
      func_0x0c4c83f0(iVar4,&UNK_0c62a3a5,7,iVar9);
      FUN_0c408ce0(iVar4,0);
      func_0x0c4c8ef0(iVar4,iVar10,0xe,0,8);
      if ((iVar5 != 0) && (iVar6 != 0)) goto LAB_0c569b80;
    }
    iVar9 = iVar9 + 1;
    iVar10 = iVar4;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
    if (iVar9 == 4) {
      uVar1 = func_0x0c4c8f30(uVar3);
      func_0x0c4c8628(uVar1,0x130,0x200007d1);
      func_0x0c4c8830(uVar1,2,0);
      uVar7 = Keyboard(0x2010ce5c);
      func_0x0c4c8e78(uVar1,uVar7,0);
      func_0x0c4c8a70(uVar1,0x999999,0);
      func_0x0c4c80a0(uVar1,8,0);
      uVar7 = FUN_0c125c38(0x2cbd9d8c);
      func_0x0c4c9490(uVar1,uVar7);
      func_0x0c4c8ef0(uVar1,iVar4,0xe,0,0x10);
      func_0x0c4c91b0(uVar1,1);
      uVar3 = FUN_0c40aff0(uVar3);
      FUN_0c40b00c(uVar3,0x10);
      FUN_0c40b01c(uVar3,uVar1);
      func_0x0c4c8ef0(uVar3,iVar4,0xe,0,0x10);
      func_0x0c4c8960(uVar1,1);
      FUN_0c569428(1,1,1,4,uRam2011d0ec);
      return;
    }
  } while( true );
}


