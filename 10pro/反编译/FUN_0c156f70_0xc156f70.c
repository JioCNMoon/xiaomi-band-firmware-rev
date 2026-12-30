// FUN_0c156f70 @ 0xc156f70  (thumb)

int * FUN_0c156f70(int *param_1,int *param_2,int *param_3,undefined4 param_4,uint *param_5,
                  undefined4 param_6,byte *param_7,byte *param_8)

{
  code *pcVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbStack_34;
  undefined4 auStack_2c [2];
  
  FUN_0c14bd84(auStack_2c,param_4);
  piVar3 = (int *)rCF(auStack_2c[0]);
  FUN_0c150fa0(auStack_2c);
  *param_5 = 0;
  if (param_7 == param_8) {
joined_r0x0c156fe2:
    if ((param_2 == (int *)0x0) ||
       ((param_2[3] == param_2[4] && (iVar4 = (**(code **)(*param_2 + 0x24))(param_2), iVar4 == -1))
       )) {
      if ((param_3 != (int *)0x0) &&
         ((param_3[4] != param_3[3] ||
          (iVar4 = (**(code **)(*param_3 + 0x24))(param_3), iVar4 != -1)))) {
        return (int *)0x0;
      }
LAB_0c1571a8:
      param_2 = (int *)0x0;
    }
    else {
      if (param_3 == (int *)0x0) {
        return param_2;
      }
      if ((param_3[3] == param_3[4]) &&
         (iVar4 = (**(code **)(*param_3 + 0x24))(param_3), iVar4 == -1)) {
        return param_2;
      }
    }
    *param_5 = *param_5 | 2;
    return param_2;
  }
  do {
    if ((param_2 != (int *)0x0) &&
       ((param_2[3] != param_2[4] || (iVar4 = (**(code **)(*param_2 + 0x24))(param_2), iVar4 != -1))
       )) {
      if ((param_3 == (int *)0x0) ||
         ((param_3[3] == param_3[4] &&
          (iVar4 = (**(code **)(*param_3 + 0x24))(param_3), iVar4 == -1)))) {
        param_3 = (int *)0x0;
        goto LAB_0c157042;
      }
      goto LAB_0c156fda;
    }
    if ((param_3 == (int *)0x0) ||
       ((param_3[4] == param_3[3] && (iVar4 = (**(code **)(*param_3 + 0x24))(param_3), iVar4 == -1))
       )) {
      *param_5 = 4;
      goto LAB_0c1571a8;
    }
    param_2 = (int *)0x0;
LAB_0c157042:
    uVar7 = (uint)*param_7;
    if (*(code **)(*piVar3 + 0x24) == (code *)&UNK_0c20ea01) {
      if (-1 < (int)(uVar7 << 0x18)) {
        if (uVar7 == 0x25) {
          if (param_8 != param_7 + 1) {
            uVar7 = (uint)param_7[1];
LAB_0c1570a2:
            pbStack_34 = param_7 + 1;
            if ((uVar7 & 0x80) == 0) goto LAB_0c1571da;
            uVar6 = 0;
            uVar7 = 0;
            goto LAB_0c1570b0;
          }
          goto LAB_0c156fda;
        }
LAB_0c1570dc:
        if (*(int *)(piVar3[2] + uVar7 * 4) << 0x1f < 0) {
          do {
            param_7 = param_7 + 1;
            if ((param_8 == param_7) || ((char)*param_7 < '\0')) break;
          } while (*(int *)(piVar3[2] + (uint)*param_7 * 4) << 0x1f < 0);
          if (param_2 != (int *)0x0) goto LAB_0c157154;
LAB_0c15710e:
          if (param_3 != (int *)0x0) {
            if (param_3[4] != param_3[3]) {
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0xff,0xc1572a2);
              (*pcVar1)();
            }
            iVar4 = (**(code **)(*param_3 + 0x24))(param_3);
            if (iVar4 != -1) {
              param_2 = (int *)0x0;
              do {
                pbVar8 = (byte *)param_2[3];
                if (pbVar8 != (byte *)param_2[4]) goto LAB_0c157134;
                uVar6 = (**(code **)(*param_2 + 0x24))(param_2);
                uVar7 = uVar6 & 0xff;
                while( true ) {
                  if (((int)(uVar6 << 0x18) < 0) || (-1 < *(int *)(piVar3[2] + uVar7 * 4) << 0x1f))
                  goto LAB_0c157080;
                  if (param_2[3] == param_2[4]) {
                    (**(code **)(*param_2 + 0x28))(param_2);
                  }
                  else {
                    param_2[3] = param_2[3] + 1;
                  }
LAB_0c157154:
                  pbVar8 = (byte *)param_2[3];
                  if (pbVar8 == (byte *)param_2[4]) break;
                  if (param_3 != (int *)0x0) goto LAB_0c157164;
LAB_0c157134:
                  uVar6 = (uint)*pbVar8;
                  uVar7 = uVar6;
                }
                iVar4 = (**(code **)(*param_2 + 0x24))(param_2);
                if (iVar4 == -1) goto LAB_0c15710e;
                if (param_3 == (int *)0x0) goto LAB_0c15717a;
LAB_0c157164:
                if ((param_3[3] != param_3[4]) ||
                   (iVar4 = (**(code **)(*param_3 + 0x24))(param_3), iVar4 != -1))
                goto LAB_0c157080;
LAB_0c15717a:
                param_3 = (int *)0x0;
              } while( true );
            }
          }
          param_3 = (int *)0x0;
          param_2 = (int *)0x0;
          goto LAB_0c157080;
        }
      }
LAB_0c157054:
      if ((undefined1 *)param_2[3] == (undefined1 *)param_2[4]) {
        uVar2 = (**(code **)(*param_2 + 0x24))(param_2);
      }
      else {
        uVar2 = *(undefined1 *)param_2[3];
      }
      iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,uVar2);
      iVar5 = (**(code **)(*piVar3 + 0xc))(piVar3,*param_7);
      if (iVar5 == iVar4) {
        if (param_2[3] == param_2[4]) {
          (**(code **)(*param_2 + 0x28))(param_2);
        }
        else {
          param_2[3] = param_2[3] + 1;
        }
        param_7 = param_7 + 1;
      }
      else {
        *param_5 = 4;
      }
    }
    else {
      iVar4 = (**(code **)(*piVar3 + 0x24))(piVar3,uVar7,0);
      if (iVar4 != 0x25) {
        uVar7 = (uint)*param_7;
        if (-1 < (char)*param_7) goto LAB_0c1570dc;
        goto LAB_0c157054;
      }
      if (param_8 == param_7 + 1) {
LAB_0c156fda:
        *param_5 = 4;
        goto joined_r0x0c156fe2;
      }
      uVar7 = (uint)param_7[1];
      if (*(code **)(*piVar3 + 0x24) == (code *)&UNK_0c20ea01) goto LAB_0c1570a2;
      uVar7 = (**(code **)(*piVar3 + 0x24))(piVar3,uVar7,0);
LAB_0c1571da:
      pbStack_34 = param_7 + 1;
      if ((uVar7 == 0x45) || (uVar7 == 0x30)) {
        pbStack_34 = param_7 + 2;
        if (param_8 == pbStack_34) goto LAB_0c156fda;
        uVar6 = (uint)param_7[2];
        if (*(code **)(*piVar3 + 0x24) == (code *)&UNK_0c20ea01) {
          if ((param_7[2] & 0x80) != 0) {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = (**(code **)(*piVar3 + 0x24))(piVar3,uVar6,0);
        }
      }
      else {
        uVar6 = uVar7;
        uVar7 = 0;
      }
LAB_0c1570b0:
      param_2 = (int *)(**(code **)(*param_1 + 0x24))
                                 (param_1,param_2,param_3,param_4,param_5,param_6,uVar6,uVar7);
      param_7 = pbStack_34 + 1;
    }
LAB_0c157080:
    if ((param_8 == param_7) || (*param_5 != 0)) goto joined_r0x0c156fe2;
  } while( true );
}


