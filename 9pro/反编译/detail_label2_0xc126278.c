// detail_label2 @ 0xc126278  (thumb)

int detail_label2(int param_1,char *param_2,int param_3,undefined1 param_4)

{
  char cVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  
  iVar4 = param_3;
  if (param_3 == 0) {
    iVar4 = (*pcRam200a19c8)(1,0x418);
    if (iVar4 != 0) {
      pcVar6 = (char *)0x2c746484;
      if (param_2 != (char *)0x0) {
        pcVar6 = param_2;
      }
      iVar5 = (*pcRam200a1a04)(pcVar6);
      *(int *)(iVar4 + 0x400) = iVar5;
      if (iVar5 != 0) {
        *(undefined4 *)(iVar4 + 0x410) = 0xffffffff;
        *(undefined4 *)(iVar4 + 0x414) = 0x7fffffff;
        goto LAB_0c1262c8;
      }
      bVar2 = true;
      iVar5 = 0;
LAB_0c126394:
      (*pcRam200a19cc)(0);
      if (param_3 == 0) {
        FUN_0c124184(iVar4);
      }
      if ((bVar2) && (iVar5 != 0)) {
        FUN_0c06a1e0(iVar5);
      }
    }
    iVar4 = 0;
  }
  else {
LAB_0c1262c8:
    *(undefined1 *)(iVar4 + 0x408) = 0;
    if (param_2 == (char *)0x0) {
LAB_0c1262d0:
      bVar2 = true;
      iVar5 = 0;
    }
    else {
      iVar5 = func_0x0c434c78(param_2,0x2c62b0ac);
      if (iVar5 == 0) {
        iVar5 = FUN_0c06f4ac();
        iVar5 = iVar5 + 0xc4;
        bVar2 = false;
      }
      else {
        if (*param_2 == '\0') goto LAB_0c1262d0;
        iVar5 = FUN_0c064ea8(param_2,0x2c65c306);
        if (iVar5 == 0) {
          FUN_0c12d600(param_1,0x2c65413d,param_2);
        }
        bVar2 = true;
      }
    }
    *(undefined1 *)(iVar4 + 0x409) = param_4;
    if (iVar5 != 0) {
      pcVar6 = (char *)(*pcRam200a19d0)(5000);
      if (pcVar6 == (char *)0x0) goto LAB_0c126394;
      while (iVar7 = FUN_0c13074c(pcVar6,5000,iVar5), iVar7 != 0) {
        iVar7 = alarm_del_cb(pcVar6,0x2c654166,0xb);
        if (iVar7 == 0) {
          uVar8 = 0;
          pcVar3 = pcVar6;
        }
        else {
          uVar8 = 1;
          pcVar3 = pcVar6 + 0xb;
        }
        do {
          pcVar9 = pcVar3;
          cVar1 = *pcVar9;
          if (cVar1 == '\0') break;
          pcVar3 = pcVar9 + 1;
        } while ((cVar1 == ' ') || (cVar1 == '\t'));
        bt_drv_regop_clear_le_slave_latency_flag(param_1,iVar4,uVar8,1,pcVar9,0,0,1);
      }
      (*pcRam200a19cc)(pcVar6);
      FUN_0c1240a0(iVar4);
      if (bVar2) {
        FUN_0c06a1e0(iVar5);
      }
    }
    *(undefined1 *)(iVar4 + 0x408) = 1;
    if (param_1 != 0) {
      *(byte *)(param_1 + 0xc8d) = *(byte *)(param_1 + 0xc8d) | 0x40;
    }
  }
  return iVar4;
}


