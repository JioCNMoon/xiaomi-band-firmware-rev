// FUN_0c602c78 @ 0xc602c78  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c602c78(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  code *pcVar6;
  uint auStack_420 [2];
  undefined1 auStack_418 [256];
  undefined1 auStack_318 [768];
  
  uVar1 = FUN_0c5fcf88(param_1 + 0xc,auStack_418);
  if (param_3 != 0) {
    auStack_420[1] = 0;
    uVar1 = FUN_0c5fd550(auStack_318,auStack_420 + 1);
    uVar4 = auStack_420[1];
    if (-1 < (int)uVar1) {
      if ((int)uVar1 < 0x260) {
        iVar2 = screen_init(0x260);
        auStack_420[1] = iVar2;
        if (iVar2 == 0) {
          FUN_0c124180(0x2cc03294,0x6a,0);
          uVar4 = *(uint *)((int)auStack_420 + param_2);
          if (0xbf < param_3) {
            iVar2 = FUN_0c603830(uVar4,extraout_r1,iVar2 + 0xd8);
            uVar3 = *(undefined4 *)(iVar2 + 0x94);
            FUN_0c130d20(6,0x2cc035a4,0x2cc0356c,0x2cd4662c);
            pcVar6 = *(code **)(*(int *)(uVar1 + 0xa4) + 0x38);
            if (pcVar6 == (code *)0x0) {
              uVar1 = FUN_0c130d20(4,0x2cc035d4,0x2cc0356c,0x2cd4662c);
            }
            else {
              uVar1 = (*pcVar6)(uVar3,param_2);
              if (uVar1 != 0) {
                uVar1 = FUN_0c130d20(4,0x2cc035f0,0x2cc0356c,0x2cd4662c);
                return uVar1;
              }
            }
            return uVar1;
          }
          uVar1 = uVar4 * _FUN_0c602e48 >> 0x18;
          if (*(ushort *)(uVar1 * 2 + 0x2cd461ec) == uVar4) {
            uVar4 = *(uint *)(uVar1 * 8 + 0x2cd459ec) & 1;
            if (uVar4 != 0) {
              return (uint)*(byte *)(uVar1 * 8 + 0x2cd459ef);
            }
          }
          else {
            uVar4 = 0;
          }
          return uVar4;
        }
        func_0x0c4c8db0(iVar2,uVar4,uVar1);
        aod_alarm_cb(uVar4);
      }
      uVar1 = auStack_420[1];
      uVar3 = _FUN_0c602df0;
      *(undefined4 *)(param_3 + 2) = *(undefined4 *)(auStack_420[1] + 3);
      *(undefined4 *)(param_3 + 6) = *(undefined4 *)(auStack_420[1] + 7);
      *(undefined4 *)(param_3 + 10) = *(undefined4 *)(auStack_420[1] + 0xb);
      *(undefined4 *)(param_3 + 0xe2) = *(undefined4 *)(auStack_420[1] + 0xf);
      *(undefined4 *)(param_3 + 0xe6) = *(undefined4 *)(auStack_420[1] + 0x13);
      *(undefined4 *)(param_3 + 0xe) = *(undefined4 *)(auStack_420[1] + 0x17);
      *(undefined2 *)(param_3 + 0x12) = *(undefined2 *)(auStack_420[1] + 0x1b);
      *(undefined1 *)(param_3 + 0x2a) = *(undefined1 *)(auStack_420[1] + 0x1d);
      *(undefined1 *)(param_3 + 0x8d) = *(undefined1 *)(auStack_420[1] + 0x1e);
      *(undefined2 *)(param_3 + 0x8f) = *(undefined2 *)(auStack_420[1] + 0x1f);
      FUN_0c130d20(6,0x2cc032d8,0x2cb3d264,uVar3,*(undefined2 *)(auStack_420[1] + 0x1f));
      *(undefined4 *)(param_3 + 0x61) = *(undefined4 *)(uVar1 + 0x24);
      *(undefined1 *)(param_3 + 0x1ee) = *(undefined1 *)(uVar1 + 0x28);
      iVar2 = *(int *)(uVar1 + 0x24);
      if (iVar2 == 0) {
        iVar2 = *(int *)(uVar1 + 0xb);
      }
      *(int *)(param_3 + 0x61) = iVar2;
      uVar5 = *(undefined4 *)(uVar1 + 0x3a);
      *(undefined4 *)(param_3 + 0xea) = uVar5;
      uVar3 = *(undefined4 *)(uVar1 + 0x3e);
      *(undefined4 *)(param_3 + 0xee) = uVar3;
      uVar3 = FUN_0c5fd818(uVar3,uVar5,100);
      *(undefined4 *)(param_3 + 0xf2) = uVar3;
      *(undefined4 *)(param_3 + 0xf6) = *(undefined4 *)(uVar1 + 0xc6);
      *(undefined4 *)(param_3 + 0xfa) = *(undefined4 *)(uVar1 + 0xce);
      uVar3 = FUN_0c5fd830();
      *(undefined4 *)(param_3 + 0xfe) = uVar3;
      uVar5 = *(undefined4 *)(uVar1 + 0x16c);
      *(undefined4 *)(param_3 + 0x102) = uVar5;
      uVar3 = *(undefined4 *)(uVar1 + 0x174);
      *(undefined4 *)(param_3 + 0x106) = uVar3;
      uVar3 = FUN_0c5fd818(uVar3,uVar5,1000);
      *(undefined4 *)(param_3 + 0x10a) = uVar3;
      *(short *)(param_3 + 0x99) =
           *(short *)(uVar1 + 0x208) + *(short *)(uVar1 + 0x7f) + *(short *)(uVar1 + 0x13a);
      *(uint *)(param_3 + 0x9f) =
           (uint)*(byte *)(uVar1 + 0x82) + (uint)*(byte *)(uVar1 + 0x14b) +
           (uint)*(byte *)(uVar1 + 0x219);
      uVar1 = lv_dropdown_get_selected_str(auStack_420[1]);
    }
  }
  if (param_2 != 0) {
    uVar1 = FUN_0c130d20(4,0x2cc032f8,0x2cbb5a1c,0x2cd459cc);
  }
  return uVar1;
}


