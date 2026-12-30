// FUN_0c54f106 @ 0xc54f106  (thumb)

void FUN_0c54f106(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  undefined4 uVar6;
  int unaff_r8;
  uint unaff_r10;
  int *unaff_r11;
  
  if (SBORROW4(unaff_r4,0xbd)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x68,0xc54f10c);
    (*pcVar1)();
  }
  do {
    func_0x0c4c8d60(param_1,param_2,param_3);
    do {
      while( true ) {
        iVar2 = func_0x0c4c7ff0(*(undefined4 *)(*unaff_r5 + unaff_r8 + 4));
        uVar3 = uRam2cd1a694;
        iVar5 = *unaff_r5;
        if (iVar2 < 0x66) {
          uVar6 = *(undefined4 *)(iVar5 + unaff_r8 + 0x60);
          uVar3 = FUN_0c548c2c(unaff_r4);
          uVar4 = FUN_0c548cb8(unaff_r4);
          FUN_0c543ccc(uVar6,uVar3,uVar4);
          func_0x0c4c7e08(1);
          FUN_0c988270(*unaff_r11);
        }
        else {
          *unaff_r7 = uRam2cd1a694;
          uVar3 = FUN_0c125c38(uVar3);
          iVar2 = func_0x0c4c9518(iVar5 + unaff_r8 + 0xbc,uVar3);
          if (iVar2 != 0) {
            iVar5 = *unaff_r5;
            uVar3 = FUN_0c125c38(*unaff_r7);
            uVar4 = *unaff_r7;
            *unaff_r7 = uVar3;
            FUN_0c125c38(uVar4);
            iVar2 = func_0x0c4c85b0();
            func_0x0c4c8db0(iVar5 + unaff_r8 + 0xbc,*unaff_r7,iVar2 + 1);
            FUN_0c5458c4(*unaff_r5 + unaff_r8 + 8);
            func_0x0c4c7b98(*(undefined4 *)(*unaff_r5 + unaff_r8 + 4),*unaff_r5 + unaff_r8 + 8,0);
            iVar2 = *unaff_r5;
            *(int *)(iVar2 + unaff_r8 + 0x24) = *unaff_r11;
            func_0x0c4c8bf8(*(undefined4 *)(iVar2 + unaff_r8 + 4),3);
          }
          uVar6 = *(undefined4 *)(*unaff_r5 + unaff_r8 + 0x60);
          uVar3 = FUN_0c548c2c(unaff_r4);
          uVar4 = FUN_0c548cb8(unaff_r4);
          FUN_0c543ccc(uVar6,uVar3,uVar4);
          func_0x0c4c7e08(1);
        }
        unaff_r10 = unaff_r10 + 1 & 0xff;
        do {
          unaff_r6 = unaff_r6 + 1;
          if (unaff_r6 == 7) {
            return;
          }
          unaff_r11 = unaff_r11 + 1;
        } while (*unaff_r11 == 0);
        FUN_0c988290();
        func_0x0c4c7e08(0);
        if ((unaff_r6 & 0xff) < (uint)unaff_r7[2]) {
          if (unaff_r10 < (uint)unaff_r7[2]) {
            uVar3 = 1;
          }
          else {
            uVar3 = 0;
          }
        }
        else {
          uVar3 = 0;
        }
        FUN_0c54e75c(*unaff_r11,uVar3);
        unaff_r8 = unaff_r6 * 0xdc;
        unaff_r4 = unaff_r10 * 0x18 + unaff_r7[3] + 0x17e;
        uVar4 = *(undefined4 *)(*unaff_r5 + unaff_r8);
        uVar3 = FUN_0c548b38(unaff_r4);
        func_0x0c4c7fa0(uVar4,uVar3);
        uVar3 = uRam2cd1a694;
        if (unaff_r6 == 0) {
          param_1 = *(undefined4 *)(*unaff_r5 + 4);
          uVar3 = uRam2cd1a6a0;
          goto LAB_0c54f02a;
        }
        iVar2 = *unaff_r5;
        if (unaff_r6 == 1) break;
        uVar4 = *(undefined4 *)(iVar2 + unaff_r8 + 4);
        uVar3 = FUN_0c5487a0((unaff_r7[1] + unaff_r6) % 7);
        func_0x0c4c8d60(uVar4,0x2cb417c4,uVar3);
      }
      *unaff_r7 = uRam2cd1a694;
      uVar3 = FUN_0c125c38(uVar3);
      iVar2 = func_0x0c4c9518(iVar2 + 0x198,uVar3);
    } while (iVar2 == 0);
    param_1 = *(undefined4 *)(*unaff_r5 + 0xe0);
    uVar3 = *unaff_r7;
LAB_0c54f02a:
    param_3 = FUN_0c125c38(uVar3);
    param_2 = 0x2cb417c4;
  } while( true );
}


