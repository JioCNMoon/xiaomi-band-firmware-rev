// FUN_0c9c3a40 @ 0xc9c3a40  (thumb)

uint * FUN_0c9c3a40(uint *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  char acStack_40 [4];
  char cStack_3c;
  char acStack_3b [19];
  char acStack_28 [4];
  
  if ((int)param_4 < 0) {
    bVar13 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -param_4 - (uint)bVar13;
    cStack_3c = '-';
    if (param_4 == 0) {
      iVar6 = LZCOUNT(param_3 | 1) + 0x20;
    }
    else {
      iVar6 = LZCOUNT(param_4);
    }
    iVar6 = (0x40 - iVar6) * 0x4d1 >> 0xc;
    uVar7 = *(uint *)(iVar6 * 8 + 0x2ce13834);
    if (iVar6 - (uint)(param_4 <= uVar7 &&
                      (uint)(*(uint *)(iVar6 * 8 + 0x2ce13830) <= param_3) <= param_4 - uVar7) !=
        0x13) {
      pcVar8 = acStack_3b;
      if (param_4 != 0) goto LAB_0c9c3ad8;
      goto LAB_0c9c3a5a;
    }
    uVar12 = 0x10;
    uVar7 = 0x20;
    uVar11 = 0x14;
    pcVar9 = acStack_28;
  }
  else {
    pcVar8 = &cStack_3c;
    if (param_4 == 0) {
LAB_0c9c3a5a:
      if (param_3 < 1000000) {
        if (param_3 < 10000) {
          if (param_3 < 100) {
            if (param_3 < 10) {
              pcVar9 = pcVar8 + 1;
              *pcVar8 = (char)param_3 + '0';
            }
            else {
              pcVar9 = pcVar8 + 2;
              *(undefined2 *)pcVar8 = *(undefined2 *)(param_3 * 2 + 0x2ce1291c);
            }
          }
          else {
            param_4 = 0x2ce1291c;
            uVar4 = *(undefined2 *)((param_3 % 100) * 2 + 0x2ce1291c);
            if (param_3 < 1000) {
              *pcVar8 = (char)(param_3 / 100) + '0';
              *(undefined2 *)(pcVar8 + 1) = uVar4;
              pcVar9 = pcVar8 + 3;
            }
            else {
              uVar5 = *(undefined2 *)((param_3 / 100) * 2 + 0x2ce1291c);
              *(undefined2 *)(pcVar8 + 2) = uVar4;
              *(undefined2 *)pcVar8 = uVar5;
              pcVar9 = pcVar8 + 4;
            }
          }
        }
        else {
          param_4 = param_3 / 10000;
          uVar4 = *(undefined2 *)(((param_3 % 10000) / 100) * 2 + 0x2ce1291c);
          uVar5 = *(undefined2 *)(((param_3 % 10000) % 100) * 2 + 0x2ce1291c);
          if (param_3 < 100000) {
            *pcVar8 = (char)param_4 + '0';
            *(undefined2 *)(pcVar8 + 1) = uVar4;
            *(undefined2 *)(pcVar8 + 3) = uVar5;
            pcVar9 = pcVar8 + 5;
          }
          else {
            uVar3 = *(undefined2 *)(param_4 * 2 + 0x2ce1291c);
            *(undefined2 *)(pcVar8 + 2) = uVar4;
            *(undefined2 *)pcVar8 = uVar3;
            *(undefined2 *)(pcVar8 + 4) = uVar5;
            pcVar9 = pcVar8 + 6;
          }
        }
      }
      else if (param_3 < 100000000) {
        uVar7 = (param_3 % 1000000) % 10000;
        uVar4 = *(undefined2 *)((uVar7 / 100) * 2 + 0x2ce1291c);
        uVar2 = *(ushort *)((uVar7 % 100) * 2 + 0x2ce1291c);
        param_4 = (uint)uVar2;
        uVar5 = *(undefined2 *)(((param_3 % 1000000) / 10000) * 2 + 0x2ce1291c);
        if (param_3 < 10000000) {
          *(undefined2 *)(pcVar8 + 1) = uVar5;
          *pcVar8 = (char)(param_3 / 1000000) + '0';
          *(undefined2 *)(pcVar8 + 3) = uVar4;
          *(ushort *)(pcVar8 + 5) = uVar2;
          pcVar9 = pcVar8 + 7;
        }
        else {
          *(uint *)pcVar8 = CONCAT22(uVar5,*(undefined2 *)((param_3 / 1000000) * 2 + 0x2ce1291c));
          *(uint *)(pcVar8 + 4) = CONCAT22(uVar2,uVar4);
          pcVar9 = pcVar8 + 8;
        }
      }
      else {
        uVar7 = param_3 / 100000000;
        uVar11 = (param_3 % 100000000) % 1000000;
        uVar12 = uVar11 % 10000;
        uVar4 = *(undefined2 *)(((param_3 % 100000000) / 1000000) * 2 + 0x2ce1291c);
        uVar5 = *(undefined2 *)((uVar11 / 10000) * 2 + 0x2ce1291c);
        uVar2 = *(ushort *)((uVar12 / 100) * 2 + 0x2ce1291c);
        param_4 = (uint)uVar2;
        uVar3 = *(undefined2 *)((uVar12 % 100) * 2 + 0x2ce1291c);
        if (param_3 < 1000000000) {
          param_3 = CONCAT22(uVar3,uVar2);
          *pcVar8 = (char)uVar7 + '0';
          *(uint *)(pcVar8 + 1) = CONCAT22(uVar5,uVar4);
          pcVar9 = pcVar8 + 9;
          *(uint *)(pcVar8 + 5) = param_3;
        }
        else {
          *(undefined2 *)(pcVar8 + 8) = uVar3;
          *(uint *)pcVar8 = CONCAT22(uVar4,*(undefined2 *)(uVar7 * 2 + 0x2ce1291c));
          *(uint *)(pcVar8 + 4) = CONCAT22(uVar2,uVar5);
          pcVar9 = pcVar8 + 10;
        }
      }
    }
    else {
LAB_0c9c3ad8:
      if (1 < param_4 && (uint)(param_3 < 0x540be400) <= 2 - param_4) {
        uVar7 = 0x540be400;
        uVar11 = 2;
        uVar12 = FUN_0ca9dd58(param_3,param_4,0x540be400,2);
        param_4 = uVar11;
        param_3 = uVar7;
        if (uVar12 < 1000000) {
          if (uVar12 < 10000) {
            if (uVar12 < 100) {
              if (uVar12 < 10) {
                *pcVar8 = (char)uVar12 + '0';
                pcVar8 = pcVar8 + 1;
              }
              else {
                *(undefined2 *)pcVar8 = *(undefined2 *)(uVar12 * 2 + 0x2ce1291c);
                pcVar8 = pcVar8 + 2;
              }
            }
            else {
              uVar4 = *(undefined2 *)((uVar12 % 100) * 2 + 0x2ce1291c);
              if (uVar12 < 1000) {
                *(undefined2 *)(pcVar8 + 1) = uVar4;
                *pcVar8 = (char)(uVar12 / 100) + '0';
                pcVar8 = pcVar8 + 3;
              }
              else {
                uVar5 = *(undefined2 *)((uVar12 / 100) * 2 + 0x2ce1291c);
                *(undefined2 *)(pcVar8 + 2) = uVar4;
                *(undefined2 *)pcVar8 = uVar5;
                pcVar8 = pcVar8 + 4;
              }
            }
          }
          else {
            uVar4 = *(undefined2 *)(((uVar12 % 10000) / 100) * 2 + 0x2ce1291c);
            uVar5 = *(undefined2 *)(((uVar12 % 10000) % 100) * 2 + 0x2ce1291c);
            if (uVar12 < 100000) {
              *(undefined2 *)(pcVar8 + 1) = uVar4;
              *(undefined2 *)(pcVar8 + 3) = uVar5;
              *pcVar8 = (char)(uVar12 / 10000) + '0';
              pcVar8 = pcVar8 + 5;
            }
            else {
              uVar3 = *(undefined2 *)((uVar12 / 10000) * 2 + 0x2ce1291c);
              *(undefined2 *)(pcVar8 + 2) = uVar4;
              *(undefined2 *)(pcVar8 + 4) = uVar5;
              *(undefined2 *)pcVar8 = uVar3;
              pcVar8 = pcVar8 + 6;
            }
          }
        }
        else if (uVar12 < 100000000) {
          uVar7 = (uVar12 % 1000000) % 10000;
          uVar4 = *(undefined2 *)(((uVar12 % 1000000) / 10000) * 2 + 0x2ce1291c);
          uVar5 = *(undefined2 *)((uVar7 / 100) * 2 + 0x2ce1291c);
          uVar3 = *(undefined2 *)((uVar7 % 100) * 2 + 0x2ce1291c);
          if (uVar12 < 10000000) {
            *(undefined2 *)(pcVar8 + 1) = uVar4;
            *(undefined2 *)(pcVar8 + 3) = uVar5;
            *(undefined2 *)(pcVar8 + 5) = uVar3;
            *pcVar8 = (char)(uVar12 / 1000000) + '0';
            pcVar8 = pcVar8 + 7;
          }
          else {
            *(uint *)pcVar8 = CONCAT22(uVar4,*(undefined2 *)((uVar12 / 1000000) * 2 + 0x2ce1291c));
            *(uint *)(pcVar8 + 4) = CONCAT22(uVar3,uVar5);
            pcVar8 = pcVar8 + 8;
          }
        }
        else {
          *pcVar8 = (char)(uVar12 / 100000000) + '0';
          uVar11 = (uVar12 % 100000000) % 1000000;
          uVar7 = uVar11 % 10000;
          *(uint *)(pcVar8 + 1) =
               CONCAT22(*(undefined2 *)((uVar11 / 10000) * 2 + 0x2ce1291c),
                        *(undefined2 *)(((uVar12 % 100000000) / 1000000) * 2 + 0x2ce1291c));
          *(uint *)(pcVar8 + 5) =
               CONCAT22(*(undefined2 *)((uVar7 % 100) * 2 + 0x2ce1291c),
                        *(undefined2 *)((uVar7 / 100) * 2 + 0x2ce1291c));
          pcVar8 = pcVar8 + 9;
        }
      }
      uVar7 = 100000000;
      iVar6 = FUN_0ca9dd58(param_3,param_4,100000000,0);
      param_3 = uVar7 / 1000000;
      uVar11 = (uVar7 % 1000000) % 10000;
      uVar4 = *(undefined2 *)(((uVar7 % 1000000) / 10000) * 2 + 0x2ce1291c);
      pcVar9 = pcVar8 + 10;
      *(uint *)pcVar8 =
           CONCAT22(*(undefined2 *)(param_3 * 2 + 0x2ce1291c),
                    *(undefined2 *)(iVar6 * 2 + 0x2ce1291c));
      param_4 = uVar11 * 0x51eb851f;
      uVar5 = *(undefined2 *)((uVar11 % 100) * 2 + 0x2ce1291c);
      *(uint *)(pcVar8 + 4) = CONCAT22(*(undefined2 *)((uVar11 / 100) * 2 + 0x2ce1291c),uVar4);
      *(undefined2 *)(pcVar8 + 8) = uVar5;
    }
    uVar11 = (int)pcVar9 - (int)&cStack_3c;
    if (0xffffffef < uVar11) {
      FUN_0ca47fd4(param_3,param_4);
      pcVar9[(int)acStack_40] = (char)&cStack_3c;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x83,0xc9c401c);
      (*pcVar1)();
    }
    if (uVar11 < 0xb) {
      pcVar8 = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)uVar11 * '\x02';
      goto LAB_0c9c3baa;
    }
    uVar7 = uVar11 + 0x10 & 0xfffffff0;
    uVar12 = uVar7 >> 1;
  }
  pcVar8 = (char *)FUN_0c9c1e5c(uVar7);
  *param_1 = uVar12 << 1 | 1;
  param_1[1] = uVar11;
  param_1[2] = (uint)pcVar8;
LAB_0c9c3baa:
  if (pcVar9 != &cStack_3c) {
    iVar10 = (int)pcVar9 - (int)&cStack_3c;
    iVar6 = func_0x0cbbb388(pcVar8,&cStack_3c,iVar10);
    pcVar8 = (char *)(iVar6 + iVar10);
  }
  *pcVar8 = '\0';
  return param_1;
}


