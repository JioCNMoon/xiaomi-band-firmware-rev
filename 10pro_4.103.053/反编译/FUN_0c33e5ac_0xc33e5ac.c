// FUN_0c33e5ac @ 0xc33e5ac  (thumb)

void FUN_0c33e5ac(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined1 auStack_13c [16];
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_ec;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined2 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined2 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined2 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar4 = 0;
  func_0x0c596e18(auStack_13c,0,0x11c);
  uStack_ec = 0x7fc00000;
  uStack_12c = uRam2cd9f554;
  uStack_128 = uRam2cd9f558;
  uStack_dc = 0xbf800000;
  uStack_d8 = 0xbf800000;
  uStack_d0 = 0xbf800000;
  uStack_cc = 0xbf800000;
  uStack_c8 = 0xbf800000;
  uStack_c4 = 0xbf800000;
  uStack_bc = 0xbf800000;
  uStack_b8 = 0xbf800000;
  uStack_b4 = 0xbf800000;
  uStack_b0 = 0xbf800000;
  uStack_a8 = 0xbf800000;
  uStack_a4 = 0xbf800000;
  uStack_a0 = 0xbf800000;
  uStack_9c = 0xbf800000;
  uStack_94 = 0xbf800000;
  uStack_90 = 0xbf800000;
  uStack_8c = 0xbf800000;
  uStack_88 = 0xbf800000;
  uStack_80 = 0xbf800000;
  uStack_7c = 0xbf800000;
  uStack_78 = 0xbf800000;
  uStack_74 = 0xbf800000;
  uStack_d4 = 0;
  uStack_c0 = 0;
  uStack_ac = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_70 = 0;
  uStack_34 = 0xbf800000;
  uStack_3c = uRam2cd9f554;
  uStack_38 = uRam2cd9f558;
  uStack_6c = 0xbf800000;
  uStack_68 = 0xbf800000;
  uStack_64 = 0xbf800000;
  uStack_60 = 0xbf800000;
  uStack_58 = 0xbf800000;
  uStack_54 = 0xbf800000;
  uStack_50 = 0xbf800000;
  uStack_4c = 0xbf800000;
  uStack_44 = 0xbf800000;
  uStack_40 = 0xbf800000;
  uStack_30 = 0xbf800000;
  uStack_28 = 0xbf800000;
  uStack_24 = 0xbf800000;
  uStack_5c = 0;
  uStack_48 = 0;
  func_0x0c595e30(param_1 + 0xe4,auStack_13c,0x11c);
  FUN_0c33d324(0,param_1,0);
  FUN_0c33d324(0,param_1,1);
  piVar2 = *(int **)(param_1 + 0x208);
  piVar5 = *(int **)(param_1 + 0x20c);
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
  do {
    piVar3 = piVar2;
    if (piVar2 == piVar5) {
      return;
    }
    while( true ) {
      piVar2 = piVar3 + 1;
      iVar1 = *piVar3;
      if (param_1 != *(int *)(iVar1 + 0x204)) break;
      FUN_0c33e5ac(iVar1,param_2);
      iVar4 = iVar4 + 1;
      piVar3 = piVar2;
      if (piVar5 == piVar2) {
        return;
      }
    }
    iVar1 = FUN_0c33bdf0(*(undefined4 *)(param_1 + 0x214),iVar1,param_1,iVar4,param_2);
    *piVar3 = iVar1;
    *(int *)(iVar1 + 0x204) = param_1;
    FUN_0c33e5ac(*piVar3,param_2);
    iVar4 = iVar4 + 1;
  } while( true );
}


