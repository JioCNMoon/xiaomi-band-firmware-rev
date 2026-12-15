// FUN_0c9b62a4 @ 0xc9b62a4  (thumb)

int * FUN_0c9b62a4(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,uint *param_5,
                  undefined4 param_6)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  char *pcVar7;
  uint uVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *puStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  FUN_0c9b212c(&uStack_50,param_4);
  piVar2 = (int *)FUN_0c9b5108(uStack_50);
  if (*(code **)(*piVar2 + 0x20) == (code *)0xc9b3819) {
    uStack_44 = uRam2ce12fe0;
    uStack_40 = uRam2ce12fe4;
    uStack_3c = uRam2ce12fe8;
    uStack_38 = uRam2ce12fec;
    uStack_34 = uRam2ce12ff0;
    uStack_30 = uRam2ce12ff4;
    uStack_2c = (undefined2)uRam2ce12ff8;
  }
  else {
    (**(code **)(*piVar2 + 0x20))(piVar2,0x2ce12fe0,0x2ce12ffa,&uStack_44);
  }
  FUN_0c9b60ec(&uStack_50);
  uStack_4c = 0;
  puStack_48 = (undefined1 *)0x0;
  uStack_50 = 0x14;
  if (param_2 != (int *)0x0) {
    puVar12 = (undefined1 *)((int)&uStack_50 + 1);
    puVar5 = puVar12;
    goto LAB_0c9b639c;
  }
  if (param_3 != (int *)0x0) {
    puVar12 = (undefined1 *)((int)&uStack_50 + 1);
    puVar5 = puVar12;
LAB_0c9b631c:
    if ((param_3[3] != param_3[4]) || (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1)
       ) {
      param_2 = (int *)0x0;
      puVar9 = puVar12;
      do {
        puStack_54 = (undefined1 *)((int)&uStack_50 + 1);
        if ((int)(uStack_50 << 0x1f) < 0) {
          if (puVar9 != puVar5 + uStack_4c) goto LAB_0c9b633c;
          uVar10 = uStack_4c * 2;
          puVar5 = puStack_48;
          uVar8 = uStack_4c;
          uVar11 = uVar10;
          if (uStack_4c << 1 <= uStack_4c) goto LAB_0c9b6408;
          iVar3 = (uStack_50 & 0xfffffffe) - 1;
          if (iVar3 - uStack_4c < uStack_4c) {
LAB_0c9b6678:
            FUN_0c9c2924(&uStack_50,iVar3,uVar10 - iVar3,uVar8,uVar8,0,0);
            uStack_4c = uVar8;
            if (-1 < (int)(uStack_50 << 0x1f)) goto LAB_0c9b6658;
          }
          puStack_54 = puStack_48 + uStack_4c;
          puVar5 = puStack_48;
          uVar8 = uStack_4c;
LAB_0c9b6600:
          func_0x0cbbb510(puStack_54,0,uVar8);
          uVar11 = uVar10;
          if (-1 < (int)(uStack_50 << 0x1f)) {
            uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar10 << 1));
            uVar11 = uStack_4c;
          }
          uStack_4c = uVar11;
          puVar5[uVar10] = 0;
LAB_0c9b640c:
          puStack_54 = (undefined1 *)((int)&uStack_50 + 1);
          if ((int)((uStack_50 & 0xff) << 0x1f) < 0) {
            uVar11 = (uStack_50 & 0xfffffffe) - 1;
            puVar5 = puStack_48;
            uVar10 = uVar11;
            if (uStack_4c < uVar11) {
              iVar3 = uVar11 - uStack_4c;
              puStack_54 = puStack_48 + uStack_4c;
LAB_0c9b6624:
              func_0x0cbbb510(puStack_54,0,iVar3);
              uVar10 = uVar11;
              if (-1 < (int)(uStack_50 << 0x1f)) {
                uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar11 << 1));
                uVar10 = uStack_4c;
              }
            }
          }
          else {
            uVar10 = uStack_50 >> 1 & 0x7f;
            if ((uStack_50 & 0xff) < 0x14) {
              puVar5 = (undefined1 *)((int)&uStack_50 + 1);
              puStack_54 = puStack_54 + uVar10;
              uVar11 = 10;
              iVar3 = 10 - uVar10;
              goto LAB_0c9b6624;
            }
            uVar11 = 10;
            uStack_50 = CONCAT31(uStack_50._1_3_,0x14);
            puVar5 = puStack_54;
            uVar10 = uStack_4c;
          }
          uStack_4c = uVar10;
          puStack_54 = (undefined1 *)((int)&uStack_50 + 1);
          puVar5[uVar11] = 0;
          puVar5 = puStack_48;
          if (-1 < (int)(uStack_50 << 0x1f)) {
            puVar5 = puStack_54;
          }
          pcVar7 = (char *)param_2[3];
          puVar9 = puVar5 + uVar8;
          if (pcVar7 == (char *)param_2[4]) goto LAB_0c9b644a;
LAB_0c9b6346:
          cVar1 = *pcVar7;
          if (puVar5 != puVar9) goto LAB_0c9b6350;
LAB_0c9b645c:
          if ((char)uStack_2c == cVar1) {
            uVar6 = 0x2b;
          }
          else {
            if (uStack_2c._1_1_ != cVar1) goto LAB_0c9b6350;
            uVar6 = 0x2d;
          }
        }
        else {
          uVar8 = (uint)((byte)uStack_50 >> 1);
          if (puVar9 == puVar5 + ((byte)uStack_50 >> 1)) {
            uVar10 = uVar8 * 2;
            if (uVar8 < uVar8 << 1) {
              if (10 - uVar8 < uVar8) {
                iVar3 = 10;
                goto LAB_0c9b6678;
              }
LAB_0c9b6658:
              puVar5 = (undefined1 *)((int)&uStack_50 + 1);
              puStack_54 = puStack_54 + uVar8;
              goto LAB_0c9b6600;
            }
            uStack_50 = CONCAT31(uStack_50._1_3_,
                                 (char)((int)(short)(ushort)((byte)uStack_50 >> 1) << 2));
            puVar5 = puStack_54;
            uVar11 = uStack_4c;
LAB_0c9b6408:
            uStack_4c = uVar11;
            puVar5[uVar10] = 0;
            goto LAB_0c9b640c;
          }
LAB_0c9b633c:
          pcVar7 = (char *)param_2[3];
          if (pcVar7 != (char *)param_2[4]) goto LAB_0c9b6346;
LAB_0c9b644a:
          cVar1 = (**(code **)(*param_2 + 0x24))(param_2);
          if (puVar5 == puVar9) goto LAB_0c9b645c;
LAB_0c9b6350:
          iVar3 = func_0x0cbbb0f0(&uStack_44,cVar1,0x1a);
          if ((iVar3 == 0) || (iVar3 = iVar3 - (int)&uStack_44, 0x17 < iVar3)) {
            uVar8 = (int)puVar9 - (int)puVar5;
            goto LAB_0c9b6478;
          }
          if (0x15 < iVar3) {
            if (puVar5 == puVar9) goto LAB_0c9b64d4;
            uVar8 = (int)puVar9 - (int)puVar5;
            if ((2 < (int)uVar8) || (puVar9[-1] != '0')) goto LAB_0c9b6478;
          }
          uVar6 = *(undefined1 *)(iVar3 + 0x2ce12fe0);
        }
        puVar12 = puVar9 + 1;
        *puVar9 = uVar6;
        if (param_2[3] == param_2[4]) {
          (**(code **)(*param_2 + 0x28))(param_2);
        }
        else {
          param_2[3] = param_2[3] + 1;
        }
LAB_0c9b639c:
        if ((param_2[3] == param_2[4]) &&
           (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 == -1)) goto code_r0x0c9b63d8;
        if ((param_3 != (int *)0x0) &&
           ((param_3[4] != param_3[3] ||
            (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1)))) goto LAB_0c9b63c4;
        param_3 = (int *)0x0;
        puVar9 = puVar12;
      } while( true );
    }
    param_3 = (int *)0x0;
    param_2 = (int *)0x0;
LAB_0c9b63c4:
    uVar8 = (int)puVar12 - (int)puVar5;
    goto LAB_0c9b6478;
  }
  param_2 = (int *)0x0;
LAB_0c9b64d4:
  uVar8 = uStack_50 & 1;
  if ((uStack_50 & 1) == 0) {
LAB_0c9b64e6:
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar8 << 1));
    puVar5 = (undefined1 *)((int)&uStack_50 + 1);
    uVar10 = uStack_4c;
  }
  else {
    uVar8 = 0;
    puVar5 = puStack_48;
    uVar10 = uVar8;
  }
LAB_0c9b64ea:
  uStack_4c = uVar10;
  puVar5[uVar8] = 0;
LAB_0c9b64ee:
  puVar5 = puStack_48;
  if (-1 < (int)(uStack_50 << 0x1f)) {
    puVar5 = (undefined1 *)((int)&uStack_50 + 1);
  }
  uVar4 = FUN_0c9b5cac();
  iVar3 = FUN_0c9b5c6c(puVar5,uVar4,0x2cc4c484,param_6);
  if (iVar3 != 1) {
    *param_5 = 4;
  }
  if ((param_2 == (int *)0x0) ||
     ((param_2[3] == param_2[4] && (iVar3 = (**(code **)(*param_2 + 0x24))(param_2), iVar3 == -1))))
  {
    if ((param_3 != (int *)0x0) &&
       ((param_3[4] != param_3[3] || (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 != -1))
       )) {
      param_2 = (int *)0x0;
      goto LAB_0c9b65b0;
    }
    param_2 = (int *)0x0;
  }
  else if ((param_3 == (int *)0x0) ||
          ((param_3[3] == param_3[4] &&
           (iVar3 = (**(code **)(*param_3 + 0x24))(param_3), iVar3 == -1)))) goto LAB_0c9b65b0;
  *param_5 = *param_5 | 2;
LAB_0c9b65b0:
  if (-1 < (int)(uStack_50 << 0x1f)) {
    return param_2;
  }
  FUN_0c9c1eac(puStack_48,uStack_50 & 0xfffffffe);
  return param_2;
code_r0x0c9b63d8:
  if (param_3 == (int *)0x0) goto code_r0x0c9b63de;
  goto LAB_0c9b631c;
code_r0x0c9b63de:
  uVar8 = (int)puVar12 - (int)puVar5;
  param_2 = (int *)0x0;
LAB_0c9b6478:
  if ((int)(uStack_50 << 0x1f) < 0) {
    puVar5 = puStack_48;
    uVar10 = uVar8;
    if (uVar8 <= uStack_4c) goto LAB_0c9b64ea;
    uVar11 = uVar8 - uStack_4c;
    iVar3 = (uStack_50 & 0xfffffffe) - 1;
    uVar10 = uStack_4c;
    if (iVar3 - uStack_4c < uVar11) {
LAB_0c9b66a6:
      FUN_0c9c2924(&uStack_50,iVar3,uVar8 - iVar3,uVar10,uVar10,0,0);
      uStack_4c = uVar10;
      if (-1 < (int)(uStack_50 << 0x1f)) goto LAB_0c9b66c6;
    }
    puVar12 = puStack_48 + uStack_4c;
    puVar5 = puStack_48;
  }
  else {
    uVar10 = (uint)((byte)uStack_50 >> 1);
    if (uVar8 <= (byte)uStack_50 >> 1) goto LAB_0c9b64e6;
    uVar11 = uVar8 - uVar10;
    if (10 - uVar10 < uVar11) {
      iVar3 = 10;
      goto LAB_0c9b66a6;
    }
LAB_0c9b66c6:
    puVar5 = (undefined1 *)((int)&uStack_50 + 1);
    puVar12 = (undefined1 *)((int)&uStack_50 + uVar10 + 1);
  }
  func_0x0cbbb510(puVar12,0,uVar11);
  uVar10 = uVar8;
  if (-1 < (int)(uStack_50 << 0x1f)) {
    uStack_50 = CONCAT31(uStack_50._1_3_,(char)(uVar8 << 1));
    uVar10 = uStack_4c;
  }
  uStack_4c = uVar10;
  puVar5[uVar8] = 0;
  goto LAB_0c9b64ee;
}


