// FUN_0c12efac @ 0xc12efac  (thumb)

int FUN_0c12efac(int param_1,int param_2,undefined4 param_3)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 auStack_30 [3];
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (param_2 == 0) {
    auStack_30[0] = *(undefined4 *)(param_1 + 0x218);
    if ((*(byte *)(iVar3 + 0x208) & 9) == 1) {
      iVar5 = 1;
      if ((int)((uint)*(byte *)(param_1 + 0x66a) << 0x1e) < 0) {
        iVar5 = 2;
        auStack_30[1] = *(undefined4 *)(param_1 + 0x21c);
      }
      goto LAB_0c12efe6;
    }
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0x66a) << 0x1e) < 0) {
      auStack_30[0] = *(undefined4 *)(param_1 + 0x21c);
    }
    else {
      auStack_30[0] = *(undefined4 *)(param_1 + 0x218);
    }
  }
  iVar5 = 1;
LAB_0c12efe6:
  iVar7 = 0;
  do {
    for (piVar6 = (int *)auStack_30[iVar7]; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[1]) {
      iVar4 = *piVar6;
      pbVar1 = (byte *)FUN_0c0667a4(iVar4,0x3a);
      if (pbVar1 == (byte *)0x0) {
        pbVar1 = (byte *)FUN_0c0667a4(iVar4,0x3b);
        if (pbVar1 != (byte *)0x0) {
          pbVar8 = pbVar1 + 1;
          do {
            pbVar9 = pbVar8 + 1;
            uVar2 = (uint)*pbVar8;
            if (uVar2 == 0) {
              pbVar9 = (byte *)0x0;
              if (pbVar8[-1] == 0x3b) {
                pbVar9 = (byte *)(*pcRam200a1a04)(iVar4);
                if (pbVar9 == (byte *)0x0) {
                  FUN_0c13bf3c(param_3);
                  return 0x1b;
                }
                pbVar9[(int)(pbVar8 + (-1 - *piVar6))] = 0x3a;
                pbVar1 = pbVar9 + (int)(pbVar8 + (-1 - *piVar6));
              }
              goto LAB_0c12f072;
            }
            pbVar8 = pbVar9;
          } while ((uVar2 == 0x20) || (uVar2 - 9 < 5));
        }
      }
      else {
        pbVar9 = (byte *)0x0;
LAB_0c12f072:
        if ((byte *)*piVar6 != pbVar1) {
          do {
            pbVar1 = pbVar1 + 1;
            uVar2 = (uint)*pbVar1;
            if (uVar2 == 0) {
              pbVar1 = pbVar9;
              if (pbVar9 == (byte *)0x0) goto LAB_0c12f03c;
              goto LAB_0c12f092;
            }
          } while ((uVar2 == 0x20) || (uVar2 - 9 < 5));
          pbVar1 = (byte *)*piVar6;
          if (pbVar9 != (byte *)0x0) {
            pbVar1 = pbVar9;
          }
LAB_0c12f092:
          if (((((*(int *)(param_1 + 0xc6c) == 0) ||
                (iVar4 = alarm_del_cb(pbVar1,0x2c655a47,5), iVar4 == 0)) &&
               (((*(char *)(param_1 + 0xbfc) != '\x02' && (*(char *)(param_1 + 0xbfc) != '\x03')) ||
                (iVar4 = alarm_del_cb(pbVar1,0x2c6549ca,0xd), iVar4 == 0)))) &&
              ((((-1 < (int)((uint)*(byte *)(iVar3 + 0x20a) << 0x1f) ||
                 (iVar4 = alarm_del_cb(pbVar1,0x2c65497d,0xf), iVar4 == 0)) &&
                ((*(int *)(param_1 + 0xc78) == 0 ||
                 (iVar4 = alarm_del_cb(pbVar1,0x2c6549e9,0xb), iVar4 == 0)))) &&
               ((*(byte *)(iVar3 + 0x2df) < 0x14 ||
                (iVar4 = alarm_del_cb(pbVar1,0x2c654a6b,0x12), iVar4 == 0)))))) &&
             (((iVar4 = alarm_del_cb(pbVar1,0x2c655a4d,0xe), iVar4 == 0 &&
               (iVar4 = alarm_del_cb(pbVar1,0x2c65416a,7), iVar4 == 0)) ||
              (iVar4 = focus_systray_push(param_1), iVar4 != 0)))) {
            iVar4 = reinstall_app(param_3,0x2c63ffd7,pbVar1);
            if (pbVar9 != (byte *)0x0) {
LAB_0c12f0be:
              (*pcRam200a19cc)(pbVar9);
            }
            if (iVar4 != 0) {
              return iVar4;
            }
          }
          else if (pbVar9 != (byte *)0x0) {
            iVar4 = 0;
            goto LAB_0c12f0be;
          }
        }
      }
LAB_0c12f03c:
    }
    iVar7 = iVar7 + 1;
    if (iVar5 == iVar7) {
      return 0;
    }
  } while( true );
}


