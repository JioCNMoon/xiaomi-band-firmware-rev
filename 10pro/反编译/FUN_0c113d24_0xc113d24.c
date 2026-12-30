// FUN_0c113d24 @ 0xc113d24  (thumb)

int FUN_0c113d24(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  ushort uVar3;
  uint uVar4;
  int *unaff_r4;
  int iVar5;
  uint uVar6;
  
  uVar3 = *(ushort *)(param_1 + 0xe) & 0xf;
  if ((uVar3 == 7) && (iVar5 = *(int *)(param_1 + 0x10), iVar5 != 0)) {
    unaff_r4 = (int *)screen_init(0x7c);
    if (unaff_r4 == (int *)0x0) {
      return -0xc;
    }
    *unaff_r4 = param_1;
    unaff_r4[1] = iVar5;
    if (*(code **)(iVar5 + 0x10) != (code *)0x0) {
      iVar1 = (**(code **)(iVar5 + 0x10))(iVar5,0x601,unaff_r4 + 3);
      if (iVar1 < 0) goto LAB_0c113e6c;
      piVar2 = (int *)screen_init(0xe9c);
      if (piVar2 == (int *)0x0) {
        iVar1 = -0xc;
        goto LAB_0c113e6c;
      }
      piVar2[0x2c] = iVar5;
      iVar5 = FUN_0c1306d8(*(undefined4 *)(iVar5 + 0x1c));
      *piVar2 = iVar5;
      if (iVar5 == 0) {
        iVar1 = -0xc;
      }
      else {
        piVar2[7] = 5;
        piVar2[8] = 0x14;
        piVar2[0xd] = 1;
        piVar2[10] = 1;
        piVar2[1] = 1;
        piVar2[0xf] = 1000;
        piVar2[5] = 0;
        piVar2[6] = unaff_r4[5] + -1;
        uVar6 = unaff_r4[3];
        piVar2[2] = uVar6;
        uVar4 = unaff_r4[4];
        piVar2[0x20] = (int)&UNK_0c1d4271;
        piVar2[0x21] = (int)&UNK_0c1d42d9;
        piVar2[0x22] = (int)&UNK_0c1d3a89;
        piVar2[0x24] = (int)&UNK_0c1d3ad9;
        piVar2[0x25] = (int)&UNK_0c1d3a79;
        piVar2[0x26] = (int)&UNK_0c1d4395;
        piVar2[0x23] = (int)&UNK_0c1d3ab9;
        piVar2[3] = uVar4 / uVar6;
        unaff_r4[2] = (int)piVar2;
        FUN_0c123f7c(piVar2);
        if (param_2 == 0) {
          iVar5 = 0;
          iVar1 = 0;
LAB_0c113e46:
          iVar1 = D3p(piVar2,iVar1,iVar5);
          if ((-1 < iVar1) ||
             ((((iVar1 == -0xe && (param_2 != 0)) &&
               (iVar5 = FUN_0c13083c(param_2,0x2cb25824), iVar5 != 0)) &&
              (iVar1 = FUN_0c123efc(piVar2,1,1), -1 < iVar1)))) {
            *param_3 = unaff_r4;
            return 0;
          }
        }
        else {
          iVar5 = FUN_0c13083c(param_2,0x2cb25818);
          if ((iVar5 == 0) || (iVar1 = FUN_0c123efc(piVar2,1,1,0), -1 < iVar1)) {
            iVar1 = FUN_0c13083c(param_2,0x2cc03414);
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            iVar5 = FUN_0c13083c(param_2,0x2cb27470);
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            goto LAB_0c113e46;
          }
        }
        aod_alarm_cb(*piVar2);
        FUN_0c123fc8(piVar2);
      }
      aod_alarm_cb(piVar2);
      goto LAB_0c113e6c;
    }
  }
  else {
    FUN_0c124180(0x2cb2744c,0x43b,0,uVar3,param_4);
  }
  iVar1 = -0x26;
LAB_0c113e6c:
  aod_alarm_cb(unaff_r4);
  return iVar1;
}


