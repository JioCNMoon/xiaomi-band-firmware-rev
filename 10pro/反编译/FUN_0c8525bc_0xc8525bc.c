// FUN_0c8525bc @ 0xc8525bc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c8525bc(uint *param_1,int *param_2,byte *param_3,uint *param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  
  if ((int)((uint)*param_3 << 0x1f) < 0) {
    puVar6 = *(uint **)(param_3 + 8);
  }
  else {
    puVar6 = (uint *)(param_3 + 1);
  }
  uVar8 = (uint)(byte)*puVar6;
  puVar10 = puVar6;
  if (uVar8 == 0) {
    uVar5 = 0;
  }
  else {
    do {
      puVar10 = (uint *)((int)puVar10 + 1);
    } while (*(byte *)puVar10 != 0);
    uVar5 = (int)puVar10 - (int)puVar6;
  }
  if (*(short *)((int)param_2 + 0xe) == 3) {
    puVar9 = (uint *)param_2[2];
    puVar4 = puVar9 + *param_2 * 8;
    puVar10 = puVar9;
    if (puVar9 != puVar4) {
      do {
        if (-1 < (int)((uint)*(ushort *)((int)puVar9 + 0xe) << 0x15)) goto LAB_0c85269a;
        if ((int)((uint)*(ushort *)((int)puVar9 + 0xe) << 0x13) < 0) {
          puVar3 = puVar9;
          if (0xd - *(byte *)((int)puVar9 + 0xd) == uVar5) goto LAB_0c852642;
        }
        else if (*puVar9 == uVar5) {
          while( true ) {
            puVar3 = (uint *)puVar9[2];
LAB_0c852642:
            if ((puVar6 != puVar3) && (iVar1 = FUN_0c130b48(puVar6,puVar3,uVar5), iVar1 != 0))
            break;
            if (puVar9 == puVar4) goto LAB_0c85261a;
            puVar3 = puVar6;
            if (uVar8 != 0) {
              do {
                puVar3 = (uint *)((int)puVar3 + 1);
              } while (*(byte *)puVar3 != 0);
              uVar8 = (int)puVar3 - (int)puVar6;
            }
            do {
              if (-1 < (int)((uint)*(ushort *)((int)puVar10 + 0xe) << 0x15)) goto LAB_0c85269a;
              if ((int)((uint)*(ushort *)((int)puVar10 + 0xe) << 0x13) < 0) {
                puVar3 = puVar10;
                if (0xd - *(byte *)((int)puVar10 + 0xd) == uVar8) {
LAB_0c8526e2:
                  if ((puVar6 == puVar3) || (iVar1 = FUN_0c130b48(puVar6,puVar3,uVar8), iVar1 == 0))
                  {
                    if (puVar10 != puVar4) {
                      if ((*(ushort *)((int)puVar10 + 0x1e) & 0x400) != 0) {
                        if ((int)((uint)*(ushort *)((int)puVar10 + 0x1e) << 0x13) < 0) {
                          puVar10 = puVar10 + 4;
                        }
                        else {
                          puVar10 = (uint *)puVar10[6];
                        }
                        uVar8 = func_0x0c4c85b0(puVar10);
                        if (uVar8 < 0xb) {
                          puVar2 = (undefined1 *)((int)param_1 + 1);
                          *(char *)param_1 = (char)(uVar8 << 1);
                          if (uVar8 == 0) goto LAB_0c852726;
                        }
                        else {
                          uVar5 = uVar8 + 0x10 & 0xfffffff0;
                          puVar2 = (undefined1 *)FUN_0c689664(uVar5);
                          *param_1 = uVar5 | 1;
                          param_1[1] = uVar8;
                          param_1[2] = (uint)puVar2;
                        }
                        puVar2 = (undefined1 *)func_0x0c4c7d80(puVar2,puVar10,uVar8);
LAB_0c852726:
                        puVar2[uVar8] = 0;
                        return param_1;
                      }
                      FUN_0c124180(0x2cc8eadc,0x692);
                      goto LAB_0c852782;
                    }
                    break;
                  }
                }
              }
              else if (*puVar10 == uVar8) {
                puVar3 = (uint *)puVar10[2];
                goto LAB_0c8526e2;
              }
              puVar10 = puVar10 + 8;
            } while (puVar10 != puVar4);
            FUN_0c124180(0x2cc8eadc,0x41e,0);
LAB_0c85269a:
            FUN_0c124180(0x2cc8eadc,0x7ca,0);
          }
        }
        puVar9 = puVar9 + 8;
      } while (puVar9 != puVar4);
    }
LAB_0c85261a:
    if (-1 < (int)((uint)(byte)*param_4 << 0x1f)) {
      uVar8 = param_4[1];
      uVar5 = param_4[2];
      *param_1 = *param_4;
      param_1[1] = uVar8;
      param_1[2] = uVar5;
      return param_1;
    }
  }
  else {
    FUN_0c124180(0x2cc8eadc,0x483,0);
  }
  uVar8 = param_4[1];
  uVar5 = param_4[2];
  if (uVar8 < 0xb) {
    puVar2 = (undefined1 *)((int)param_1 + 1);
    *(char *)param_1 = (char)(uVar8 << 1);
  }
  else {
    if (0xffffffef < uVar8) {
LAB_0c852782:
      heapcheck();
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar7 = uVar8 + 0x10 & 0xfffffff0;
    puVar2 = (undefined1 *)FUN_0c689664(uVar7);
    *param_1 = uVar7 | 1;
    param_1[1] = uVar8;
    param_1[2] = (uint)puVar2;
  }
  func_0x0c4c7d80(puVar2,uVar5,uVar8 + 1);
  return param_1;
}


