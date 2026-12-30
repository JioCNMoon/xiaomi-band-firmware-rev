// nuttx_audio_encode_open @ 0xc442e50  (thumb)

undefined4 nuttx_audio_encode_open(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  bool bVar8;
  int iStack_2c;
  
  piVar4 = (int *)(param_2 + 0x2d0);
  if (param_3 == 0) {
    uVar6 = *(undefined4 *)(param_2 + 0x5c);
    iVar7 = param_2 + 0x18c;
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0xa4);
    iVar7 = param_2 + 0x1c8;
    piVar4 = (int *)(param_2 + 0x2cc);
  }
  iStack_2c = *piVar4;
  *param_4 = 0;
  if (*(char *)(param_2 + 0xb0) == '\x02') {
    iVar3 = *(int *)(param_2 + 0x134) + 1;
    if (iVar3 != 0) {
      iVar3 = 1;
    }
    if (*(char *)(iVar3 * 0xc + param_2 + 0x170) != '\x02') {
      bVar1 = *(byte *)(param_1 + 0x45d);
      goto LAB_0c442e9a;
    }
  }
  bVar1 = *(byte *)(param_1 + 0x3fd);
LAB_0c442e9a:
  if (((int)((uint)bVar1 << 0x1c) < 0) && (*(int *)(param_1 + 0x858) != 0)) {
    iVar3 = *(int *)(param_1 + 0x74);
    if ((iVar3 == 0) || (-1 < *(int *)(iVar3 + 4) << 0x1b)) {
      piVar4 = (int *)(param_1 + 0x85c);
    }
    else {
      piVar4 = (int *)(iVar3 + 0x74);
    }
    for (uVar5 = 0; uVar5 < *(uint *)(param_1 + 0x484); uVar5 = uVar5 + 1) {
      iVar3 = *(int *)(param_1 + 0x858) + uVar5 * 0x5c;
      if ((*(int *)(iVar3 + 0xc) != 0) &&
         (iVar2 = free_incoming_data(uVar6,*(undefined4 *)(*(int *)(param_1 + 0x858) + uVar5 * 0x5c)
                                    ), iVar2 != 0)) {
        bVar1 = *(byte *)(param_2 + 0x209);
        if ((int)((uint)bVar1 << 0x1e) < 0) {
          if ((*(int *)(iVar3 + 4) != 0) &&
             (iVar2 = free_incoming_data(*(undefined4 *)(param_2 + 0x74)), iVar2 != 0))
          goto LAB_0c442f0a;
        }
        else if (*(int *)(iVar3 + 4) == 0) {
LAB_0c442f0a:
          iVar2 = *(int *)(iVar3 + 0x1c);
          if ((int)((uint)bVar1 << 0x1d) < 0) {
            if (iVar2 == -1) goto LAB_0c442f68;
            bVar8 = iVar2 == *(int *)(param_2 + 0x2d4);
          }
          else {
            bVar8 = iVar2 == -1;
          }
          if ((((bVar8) && (*(int *)(iVar3 + 0x18) == iStack_2c)) &&
              (iVar2 = free_incoming_data(**(undefined4 **)(param_2 + 0x230),
                                          *(undefined4 *)(iVar3 + 8)), iVar2 != 0)) &&
             (iVar2 = btmsg_mass_file_qapp_cb(iVar7,iVar3 + 0x20), iVar2 != 0)) {
            iVar7 = *piVar4;
            *piVar4 = iVar7 + 1;
            *(int *)(iVar3 + 0x14) = iVar7 + 1;
            *param_4 = *(undefined4 *)(iVar3 + 0xc);
            return 0;
          }
        }
      }
LAB_0c442f68:
    }
  }
  return 1;
}


