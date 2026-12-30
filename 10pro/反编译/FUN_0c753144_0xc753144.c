// FUN_0c753144 @ 0xc753144  (thumb)

void FUN_0c753144(int param_1,int param_2,uint *param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  byte *pbVar11;
  byte bStack_3f;
  ushort uStack_3e;
  uint uStack_3c;
  undefined1 auStack_38 [20];
  
  FUN_0c748d44(*(undefined2 *)(param_1 + 0x16),0);
  if (param_2 == 0) {
    pbVar7 = (byte *)param_3[1];
    puVar5 = (uint *)0x0;
    if (*param_3 == 0) {
      puVar10 = (uint *)0x0;
    }
    else {
      if (*pbVar7 >> 3 == 6) {
        uVar2 = FUN_0c74ae78(pbVar7,&bStack_3f,1);
        if (*param_3 == uVar2) {
          uVar2 = *param_3 - (uint)bStack_3f;
          pbVar7 = pbVar7 + bStack_3f;
          *param_3 = uVar2;
          if (uVar2 != 0) {
            uVar8 = 0;
            pbVar11 = pbVar7;
            do {
              uVar3 = FUN_0c74ae78(pbVar11,&bStack_3f,1);
              uVar8 = uVar8 + 1 & 0xffff;
              pbVar11 = pbVar11 + uVar3;
              if (uVar2 < uVar3) goto LAB_0c753214;
              uVar2 = uVar2 - uVar3;
            } while (uVar2 != 0);
            if (uVar8 == 0) {
LAB_0c753214:
              puVar10 = (uint *)0x0;
              pbVar7 = (byte *)param_3[1];
            }
            else {
              puVar10 = (uint *)ctrl_data_init(uVar8 * 0x18);
              puVar9 = puVar10;
              for (uVar2 = *param_3; uVar2 != 0; uVar2 = uVar2 - uVar8) {
                uVar8 = FUN_0c74ae78(pbVar7,&bStack_3f,1);
                if (uVar2 < uVar8) {
LAB_0c753356:
                  pbVar7 = (byte *)param_3[1];
                  goto LAB_0c753178;
                }
                *puVar9 = 0;
                puVar9[1] = 0;
                puVar9[2] = 0;
                puVar9[3] = 0;
                puVar9[4] = 0;
                puVar9[5] = 0;
                FUN_0c749bb8(pbVar7,uVar8,auStack_38);
                FUN_0c74aefc(auStack_38,puVar9,0);
                *(undefined2 *)(puVar9 + 4) = 0x100;
                pbVar11 = pbVar7 + bStack_3f;
                for (uVar3 = uVar8 - bStack_3f; uVar3 != 0; uVar3 = uVar3 - uStack_3c) {
                  pbVar6 = pbVar11 + 3;
                  uVar1 = (ushort)((*(ushort *)(pbVar11 + 1) & 0xff) << 8) |
                          *(ushort *)(pbVar11 + 1) >> 8;
                  if (uVar1 == 0x311) {
                    uStack_3c = 2;
                    FUN_0c74997c(pbVar6,&uStack_3e,&uStack_3c,1);
                    puVar9[5] = (uint)uStack_3e;
                  }
                  else if ((short)uVar1 < 0x312) {
                    if (uVar1 == 4) {
                      uStack_3c = 1;
                      FUN_0c748ea4(pbVar6,3,1,&uStack_3c,(int)puVar9 + 0x12);
                    }
                    else if (uVar1 == 9) {
                      uStack_3c = 2;
                      FUN_0c74997c(pbVar6,puVar9 + 4,&uStack_3c,1);
                    }
                  }
                  else if (uVar1 == 0x317) {
                    uStack_3c = 4;
                    FUN_0c74997c(pbVar6,puVar9 + 5,&uStack_3c,1);
                  }
                  iVar4 = FUN_0c74ae78(pbVar6,0,1);
                  uStack_3c = iVar4 + 3;
                  if (uVar3 < uStack_3c) goto LAB_0c753356;
                  pbVar11 = pbVar11 + uStack_3c;
                }
                puVar5 = (uint *)((int)puVar5 + 1U & 0xffff);
                puVar9 = puVar9 + 6;
                pbVar7 = pbVar7 + uVar8;
              }
              pbVar7 = (byte *)param_3[1];
            }
            goto LAB_0c753178;
          }
          pbVar7 = (byte *)param_3[1];
        }
        else {
          pbVar7 = (byte *)param_3[1];
          *param_3 = 0;
        }
      }
      else {
        *param_3 = 0;
      }
      puVar10 = (uint *)0x0;
    }
  }
  else {
    puVar5 = param_3;
    if (param_3 == (uint *)0x0) goto LAB_0c753188;
    puVar10 = (uint *)0x0;
    pbVar7 = (byte *)param_3[1];
    puVar5 = (uint *)0x0;
  }
LAB_0c753178:
  if (pbVar7 != (byte *)0x0) {
    status_init(pbVar7);
  }
  status_init(param_3);
  param_3 = puVar10;
LAB_0c753188:
  if (pcRam2013c1a4 != (code *)0x0) {
    (*pcRam2013c1a4)(param_1 + 0x10,param_3,puVar5);
  }
  status_init(param_1);
  status_init(param_3);
  return;
}


