// FUN_0c71a820 @ 0xc71a820  (thumb)

undefined4 FUN_0c71a820(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [20];
  
  iVar1 = FUN_0c717e94();
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc240a4);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc241e8,0x2cd9e750,param_1);
    }
  }
  else {
    iVar6 = *(int *)(iVar1 + 0x3c);
    iVar8 = iVar1 + 0x3c;
    if (iVar6 != 0) {
      iVar2 = FUN_0c710e70(iVar8);
      uVar3 = FUN_0c714708(0x2cc240a4);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc24608,0x2cd9e750,iVar2,*(undefined1 *)(iVar6 + 0xfc),
                     *(undefined1 *)(iVar6 + 0xfd),*(undefined1 *)(iVar6 + 0xfe),
                     *(undefined1 *)(iVar6 + 0xff),*(undefined1 *)(iVar6 + 0x100),
                     *(undefined1 *)(iVar6 + 0x101));
      }
      if (iVar2 == 7) {
        FUN_0c710f40(iVar6,15000);
        piVar4 = (int *)TOUCH_DOUBLE_CLICK();
        if (piVar4 != (int *)0x0) {
          FUN_0c642150(*piVar4 + 2,0x10);
          uVar3 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar3) {
            FUN_0c6427f4(0x2cc24688,(undefined2 *)*piVar4 + 1,*(undefined2 *)*piVar4);
          }
          iRam201390e4 = FUN_0c64288c();
          func_0x0c4c8db0(auStack_40,*piVar4 + 2,0x10);
          func_0x0c4c8db0(auStack_30,iVar6 + 0xfc,6);
          FUN_0c642444(iVar6 + 0x102,0x10,auStack_40,0x16,auStack_40);
          uVar3 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar3) {
            iVar1 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar1 - iRam201390e4);
          }
          func_0x0c4c8db0(piVar4[1] + 2,auStack_40,0x20);
          uVar3 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar3) {
            FUN_0c6427f4(0x2cc246b0,(undefined2 *)piVar4[1] + 1,*(undefined2 *)piVar4[1]);
          }
          iRam201390e4 = FUN_0c64288c();
          FUN_0c642444(iVar6 + 0xdc,0x20,*(undefined2 **)(iVar6 + 0xb8) + 1,
                       **(undefined2 **)(iVar6 + 0xb8),piVar4[2] + 2);
          uVar3 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar3) {
            iVar1 = FUN_0c64288c();
            FUN_0c6427d0(0x2cc24430,0x2cc20e14,iVar1 - iRam201390e4);
          }
          uVar3 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar3) {
            FUN_0c6427f4(0x2cc246d4,*(undefined2 **)(iVar6 + 0xb8) + 1,
                         **(undefined2 **)(iVar6 + 0xb8));
          }
          uVar3 = FUN_0c714708(0x2cc240a4);
          if (4 < uVar3) {
            FUN_0c6427f4(0x2cc246f0,(undefined2 *)piVar4[2] + 1,*(undefined2 *)piVar4[2]);
          }
          if (*(int *)(iVar6 + 0xb8) != 0) {
            FUN_0c5f9cf0();
            *(undefined4 *)(iVar6 + 0xb8) = 0;
          }
          FUN_0c710448(param_1,0x13,0x10,piVar4);
          CHARGER(piVar4);
          FUN_0c710dc8(iVar8,8);
          return 0;
        }
        iVar2 = FUN_0c714708(0x2cc240a4);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc24650);
        }
        auStack_40[0] = 100;
        uVar7 = 0xfffffffe;
      }
      else {
        iVar5 = FUN_0c714708(0x2cc240a4);
        if (iVar5 != 0) {
          FUN_0c6427d0(0x2cc2424c,7,iVar2);
        }
        auStack_40[0] = 8;
        uVar7 = 0xffffffff;
      }
      FUN_0c710448(param_1,0x13,3,auStack_40);
      *(undefined1 *)(iVar1 + 0x5c) = 8;
      FUN_0c710edc(iVar8,4);
      FUN_0c710ea4(iVar8);
      FUN_0c710d6c(iVar8,0);
      if (*(int *)(iVar6 + 0xb8) == 0) {
        return uVar7;
      }
      FUN_0c5f9cf0();
      *(undefined4 *)(iVar6 + 0xb8) = 0;
      return uVar7;
    }
    iVar1 = FUN_0c714708(0x2cc240a4);
    if (iVar1 != 0) {
      FUN_0c6427d0(0x2cc240d8,0x3a6,param_1);
    }
  }
  return 0xffffffff;
}


