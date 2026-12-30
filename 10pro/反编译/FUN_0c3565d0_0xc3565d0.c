// FUN_0c3565d0 @ 0xc3565d0  (thumb)

int FUN_0c3565d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  uint uVar4;
  int iVar5;
  undefined4 unaff_r11;
  bool bVar6;
  undefined1 auStack_29 [5];
  
  FUN_0c130d20(6,0x2cb6f648);
  if (param_2 == 0) {
    FUN_0c124180(0x2cb6f0e8,0x66b,0);
    iVar2 = 0;
  }
  else {
    unaff_r4 = (undefined4 *)screen_init(0x1098);
    if (unaff_r4 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb6f688,0x2cd0bc34);
      return -0xc;
    }
    unaff_r4[0x56] = param_2;
    unaff_r4[0xf] = 0x2b;
    unaff_r4[0x10] = 0x50;
    unaff_r4[0x1e] = 0x2b;
    unaff_r4[0x1f] = 0x50;
    unaff_r4[0x2d] = 0x2b;
    unaff_r4[0x2e] = 0x50;
    puRam20108fdc = unaff_r4;
    unaff_r4[3] = 0x2cd0bc68;
    *unaff_r4 = 0x2b;
    unaff_r4[1] = 0x50;
    unaff_r4[0x12] = 0x2cd0bc68;
    unaff_r4[0x21] = 0x2cd0bc68;
    unaff_r4[0x30] = 0x2cd0bc68;
    uVar4 = 0;
    unaff_r4[0x1a] = 400000;
    unaff_r4[0x38] = 400000;
    unaff_r11 = 3;
    unaff_r4[0x19] = 40000;
    unaff_r4[0x37] = 40000;
    unaff_r4[0xc] = 10000;
    unaff_r4[10] = 40000;
    unaff_r4[0xb] = 400000;
    unaff_r4[0x28] = 40000;
    unaff_r4[0x29] = 400000;
    unaff_r4[0x1b] = 10000;
    unaff_r4[0x2a] = 10000;
    unaff_r4[0x39] = 10000;
    unaff_r4[9] = unaff_r4;
    unaff_r4[0x18] = unaff_r4;
    unaff_r4[0x27] = unaff_r4;
    unaff_r4[0x36] = unaff_r4;
    *(undefined1 *)(unaff_r4 + 0x3a) = 3;
    *(undefined1 *)(unaff_r4 + 0xd) = 0;
    *(undefined1 *)(unaff_r4 + 0x1c) = 1;
    *(undefined1 *)(unaff_r4 + 0x2b) = 2;
    piVar1 = *(int **)(puRam20108fdc[0x56] + 0x18);
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(puRam20108fdc[0x56] + 8),0);
    FUN_0c135d0c(100);
    piVar1 = *(int **)(puRam20108fdc[0x56] + 0x18);
    (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(puRam20108fdc[0x56] + 8),1);
    iVar2 = FUN_0c354974();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cb6f6b8,iVar2);
      piVar1 = *(int **)(puRam20108fdc[0x56] + 0x18);
      (**(code **)(*piVar1 + 8))(piVar1,*(undefined1 *)(puRam20108fdc[0x56] + 8),0);
      goto FUN_0c356762;
    }
    auStack_29[0] = 1;
    rock_climbing(puRam20108fdc,2,auStack_29);
    puVar3 = *(undefined4 **)(unaff_r4[0x56] + 0x18);
    iVar2 = (**(code **)*puVar3)(puVar3,*(undefined1 *)(unaff_r4[0x56] + 4),1);
    if (-1 < iVar2) {
      piVar1 = *(int **)(unaff_r4[0x56] + 0x18);
      iVar2 = (**(code **)(*piVar1 + 0x14))
                        (piVar1,*(undefined1 *)(unaff_r4[0x56] + 4),&UNK_0c4143f9,unaff_r4);
      if (iVar2 == 0) {
        FUN_0c130d20(3,0x2cb6e460,0x2cd0bc34,0xfffffffb);
        iVar2 = -5;
      }
      else {
        piVar1 = *(int **)(unaff_r4[0x56] + 0x18);
        iVar2 = (**(code **)(*piVar1 + 4))(piVar1,*(undefined1 *)(unaff_r4[0x56] + 4),2,0);
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2cb6e47c,0x2cd0bc34,iVar2);
        }
        else {
          param_1 = param_1 * 4;
          puVar3 = unaff_r4;
          while( true ) {
            iVar2 = FUN_0c0e9c78(puVar3,param_1 + uVar4);
            if (iVar2 < 0) break;
            uVar4 = uVar4 + 1;
            puVar3 = puVar3 + 0xf;
            if (uVar4 == 4) {
              FUN_0c130d20(6,0x2cb6f710);
              return iVar2;
            }
          }
          FUN_0c130d20(3,0x2cb6f6dc,0x2cd0bc34,param_1 + uVar4,iVar2);
          if ((uVar4 & 0xff) != 0) {
            uVar4 = (uVar4 & 0xff) - 1;
            puVar3 = unaff_r4 + (uVar4 & 0xff) * 0xf;
            iVar5 = param_1 + (uVar4 & 0xff);
            do {
              FUN_0c0e9cfc(puVar3,iVar5);
              bVar6 = iVar5 != param_1;
              puVar3 = puVar3 + -0xf;
              iVar5 = iVar5 + -1;
            } while (bVar6);
          }
        }
        (**(code **)(**(int **)(unaff_r4[0x56] + 0x18) + 0x18))
                  (*(int **)(unaff_r4[0x56] + 0x18),&UNK_0c4143f9);
      }
      goto FUN_0c356762;
    }
  }
  FUN_0c130d20(unaff_r11,0x2cb6e43c,0x2cd0bc34,iVar2);
FUN_0c356762:
  aod_alarm_cb(unaff_r4);
  return iVar2;
}


