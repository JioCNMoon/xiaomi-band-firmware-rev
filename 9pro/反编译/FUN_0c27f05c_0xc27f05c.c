//  @ 0xc27f05c  (thumb)

undefined1 * FUN_0c27f05c(undefined1 *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  int iVar7;
  char *pcVar8;
  undefined1 *puVar9;
  int iVar10;
  byte bVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  uint uVar14;
  char cVar15;
  undefined4 uStack_74;
  uint uStack_70;
  undefined1 auStack_6c [64];
  
  if (param_1 != (undefined1 *)0x0) {
    uVar14 = 0;
    uStack_70 = 0;
    func_0x0c4349c0(auStack_6c,0,0x3c);
    func_0x0c068350(&uStack_70,0x40,0x2c6bec53,0x2c6bec3b,*param_1,param_1[1],
                    *(ushort *)(param_1 + 2) / 0x3c);
    if ((uStack_70 & 0xff) != 0) {
      uStack_74 = 0;
      iVar7 = func_0x0c42dac0(&uStack_70,&uStack_74);
      uVar2 = uStack_74;
      if (iVar7 != 0) {
        pcVar8 = (char *)func_0x0c263af4(iVar7,uStack_74,0);
        puVar13 = (undefined1 *)0x0;
        bVar11 = 0;
        while (pcVar8 != (char *)0x0) {
          if (bVar11 == 1) {
            puVar13 = (undefined1 *)0x0;
            puVar9 = (undefined1 *)func_0x0c0667a4(pcVar8,0x2c);
            cVar15 = '\0';
            uVar3 = 0;
            while (*pcVar8 != '\0') {
              if (puVar9 != (undefined1 *)0x0) {
                *puVar9 = 0;
              }
              if (cVar15 == '\0') {
                uVar3 = func_0x0c065a9c(pcVar8,0,10);
              }
              else if (cVar15 == '\x01') {
                bVar4 = func_0x0c065a9c(pcVar8,0,10);
                iVar10 = (uint)bVar4 * 0xc + 0xc;
                puVar13 = (undefined1 *)func_0x0c071170(iVar10);
                if (puVar13 == (undefined1 *)0x0) {
                  func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c6bfdbb,iVar10);
                  goto LAB_0c27f194;
                }
                func_0x0c4349c0(puVar13,0);
                puVar13[8] = bVar4;
                *puVar13 = uVar3;
              }
              else if (cVar15 == '\x02') {
                uVar5 = func_0x0c065a9c(pcVar8,0,10);
                puVar13[1] = uVar5;
              }
              cVar15 = cVar15 + '\x01';
              if (puVar9 == (undefined1 *)0x0) break;
              pcVar8 = puVar9 + 1;
              puVar9 = (undefined1 *)func_0x0c0667a4(pcVar8,0x2c);
            }
            if (puVar13 == (undefined1 *)0x0) goto LAB_0c27f194;
            *(int *)(puVar13 + 4) = iVar7;
          }
          else if (2 < bVar11) {
            puVar9 = (undefined1 *)func_0x0c0667a4(pcVar8,0x2c);
            if (uVar14 < (byte)puVar13[8]) {
              bVar1 = false;
              cVar15 = '\x01';
              puVar12 = puVar13 + uVar14 * 0xc + 0xc;
              while (*pcVar8 != '\0') {
                if (puVar9 != (undefined1 *)0x0) {
                  *puVar9 = 0;
                }
                if (cVar15 == '\x01') {
                  uVar3 = func_0x0c065a9c(pcVar8,0,10);
                  *puVar12 = uVar3;
                }
                else if (cVar15 == '\x02') {
                  sVar6 = func_0x0c065a9c(pcVar8,0,10);
                  *(short *)(puVar12 + 2) = sVar6 * 0x3c;
                }
                else if (bVar1) {
                  *puVar9 = 0x2c;
                  *(char **)(puVar12 + 8) = pcVar8;
                  break;
                }
                iVar10 = func_0x0c434c78(pcVar8,0x2c713d06);
                cVar15 = cVar15 + '\x01';
                if (iVar10 == 0) {
                  bVar1 = true;
                }
                if (puVar9 == (undefined1 *)0x0) break;
                pcVar8 = puVar9 + 1;
                puVar9 = (undefined1 *)func_0x0c0667a4(pcVar8,0x2c);
              }
            }
            uVar14 = uVar14 + 1 & 0xff;
          }
          bVar11 = bVar11 + 1;
          pcVar8 = (char *)func_0x0c263af4(iVar7,uVar2,bVar11);
        }
        if (puVar13 != (undefined1 *)0x0) {
          *(undefined2 *)(puVar13 + 2) = *(undefined2 *)(param_1 + 2);
          return puVar13;
        }
LAB_0c27f194:
        func_0x0c070790(iVar7);
      }
    }
  }
  return (undefined1 *)0x0;
}


