// FUN_0c9bbf2c @ 0xc9bbf2c  (thumb)

int * FUN_0c9bbf2c(int *param_1,int *param_2,int *param_3,undefined4 param_4,uint *param_5,
                  undefined4 param_6,byte *param_7,byte *param_8)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  byte *pbStack_44;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  FUN_0c9b212c(&iStack_40,param_4);
  uStack_2c = 0;
  uStack_34 = 0x20120084;
  uStack_30 = 0xc9b4495;
  if (iRam20120084 != -1) {
    puStack_3c = &uStack_34;
    ppuStack_38 = &puStack_3c;
    FUN_0c9c1ddc(0x20120084,&ppuStack_38,0xc9b446d);
  }
  if (((uint)(*(int *)(iStack_40 + 0xc) - *(int *)(iStack_40 + 8) >> 2) <= iRam20120088 - 1U) ||
     (piVar8 = *(int **)(*(int *)(iStack_40 + 8) + (iRam20120088 - 1U) * 4), piVar8 == (int *)0x0))
  {
    FUN_0ca47fd4();
LAB_0c9bc2b8:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc9bc2bc);
    (*pcVar1)();
  }
  FUN_0c9b60ec(&iStack_40);
  *param_5 = 0;
  if (param_7 == param_8) {
joined_r0x0c9bbfe6:
    if ((param_2 == (int *)0x0) ||
       ((param_2[3] == param_2[4] && (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 == -1))
       )) {
      if ((param_3 != (int *)0x0) &&
         ((param_3[4] != param_3[3] ||
          (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1)))) {
        return (int *)0x0;
      }
LAB_0c9bc1ac:
      param_2 = (int *)0x0;
    }
    else {
      if (param_3 == (int *)0x0) {
        return param_2;
      }
      if ((param_3[3] == param_3[4]) &&
         (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)) {
        return param_2;
      }
    }
    *param_5 = *param_5 | 2;
    return param_2;
  }
  do {
    if ((param_2 != (int *)0x0) &&
       ((param_2[3] != param_2[4] || (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 != -1))
       )) {
      if ((param_3 == (int *)0x0) ||
         ((param_3[3] == param_3[4] &&
          (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)))) {
        param_3 = (int *)0x0;
        goto LAB_0c9bc046;
      }
      goto LAB_0c9bbfde;
    }
    if ((param_3 == (int *)0x0) ||
       ((param_3[3] == param_3[4] && (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1))
       )) {
      *param_5 = 4;
      goto LAB_0c9bc1ac;
    }
    param_2 = (int *)0x0;
LAB_0c9bc046:
    uVar6 = (uint)*param_7;
    if (*(code **)(*piVar8 + 0x24) == (code *)0xc9b3899) {
      if (-1 < (int)(uVar6 << 0x18)) {
        if (uVar6 == 0x25) {
          if (param_8 != param_7 + 1) {
            uVar6 = (uint)param_7[1];
LAB_0c9bc0a6:
            pbStack_44 = param_7 + 1;
            if ((uVar6 & 0x80) == 0) goto LAB_0c9bc1de;
            uVar5 = 0;
            uVar6 = 0;
            goto LAB_0c9bc0b4;
          }
          goto LAB_0c9bbfde;
        }
LAB_0c9bc0e0:
        if (*(int *)(piVar8[2] + uVar6 * 4) << 0x1f < 0) {
          do {
            param_7 = param_7 + 1;
            if ((param_8 == param_7) || ((char)*param_7 < '\0')) break;
          } while (*(int *)(piVar8[2] + (uint)*param_7 * 4) << 0x1f < 0);
          if (param_2 != (int *)0x0) goto LAB_0c9bc158;
LAB_0c9bc112:
          if (param_3 != (int *)0x0) {
            if (param_3[3] != param_3[4]) goto LAB_0c9bc2b8;
            iVar3 = (**(code **)(*param_3 + 0x24))(param_3);
            if (iVar3 != -1) {
              param_2 = (int *)0x0;
              do {
                pbVar7 = (byte *)param_2[3];
                if (pbVar7 != (byte *)param_2[4]) goto LAB_0c9bc138;
                uVar5 = (**(code **)(*param_2 + 0x24))(param_2);
                uVar6 = uVar5 & 0xff;
                while( true ) {
                  if (((int)(uVar5 << 0x18) < 0) || (-1 < *(int *)(piVar8[2] + uVar6 * 4) << 0x1f))
                  goto LAB_0c9bc084;
                  if (param_2[3] == param_2[4]) {
                    (**(code **)(*param_2 + 0x28))(param_2);
                  }
                  else {
                    param_2[3] = param_2[3] + 1;
                  }
LAB_0c9bc158:
                  pbVar7 = (byte *)param_2[3];
                  if (pbVar7 == (byte *)param_2[4]) break;
                  if (param_3 != (int *)0x0) goto LAB_0c9bc168;
LAB_0c9bc138:
                  uVar5 = (uint)*pbVar7;
                  uVar6 = uVar5;
                }
                iVar3 = (**(code **)(*param_2 + 0x24))(param_2);
                if (iVar3 == -1) goto LAB_0c9bc112;
                if (param_3 == (int *)0x0) goto LAB_0c9bc17e;
LAB_0c9bc168:
                if ((param_3[4] != param_3[3]) ||
                   (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1))
                goto LAB_0c9bc084;
LAB_0c9bc17e:
                param_3 = (int *)0x0;
              } while( true );
            }
          }
          param_3 = (int *)0x0;
          param_2 = (int *)0x0;
          goto LAB_0c9bc084;
        }
      }
LAB_0c9bc058:
      if ((undefined1 *)param_2[3] == (undefined1 *)param_2[4]) {
        uVar2 = (**(code **)(*param_2 + 0x24))(param_2);
      }
      else {
        uVar2 = *(undefined1 *)param_2[3];
      }
      iVar3 = (**(code **)(*piVar8 + 0xc))(piVar8,uVar2);
      iVar4 = (**(code **)(*piVar8 + 0xc))(piVar8,*param_7);
      if (iVar4 == iVar3) {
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
      iVar3 = (**(code **)(*piVar8 + 0x24))(piVar8,uVar6,0);
      if (iVar3 != 0x25) {
        uVar6 = (uint)*param_7;
        if (-1 < (char)*param_7) goto LAB_0c9bc0e0;
        goto LAB_0c9bc058;
      }
      if (param_8 == param_7 + 1) {
LAB_0c9bbfde:
        *param_5 = 4;
        goto joined_r0x0c9bbfe6;
      }
      uVar6 = (uint)param_7[1];
      if (*(code **)(*piVar8 + 0x24) == (code *)0xc9b3899) goto LAB_0c9bc0a6;
      uVar6 = (**(code **)(*piVar8 + 0x24))(piVar8,uVar6,0);
LAB_0c9bc1de:
      pbStack_44 = param_7 + 1;
      if ((uVar6 == 0x45) || (uVar6 == 0x30)) {
        pbStack_44 = param_7 + 2;
        if (param_8 == pbStack_44) goto LAB_0c9bbfde;
        uVar5 = (uint)param_7[2];
        if (*(code **)(*piVar8 + 0x24) == (code *)0xc9b3899) {
          if ((param_7[2] & 0x80) != 0) {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = (**(code **)(*piVar8 + 0x24))(piVar8,uVar5,0);
        }
      }
      else {
        uVar5 = uVar6;
        uVar6 = 0;
      }
LAB_0c9bc0b4:
      param_2 = (int *)(**(code **)(*param_1 + 0x24))
                                 (param_1,param_2,param_3,param_4,param_5,param_6,uVar5,uVar6);
      param_7 = pbStack_44 + 1;
    }
LAB_0c9bc084:
    if ((param_8 == param_7) || (*param_5 != 0)) goto joined_r0x0c9bbfe6;
  } while( true );
}


