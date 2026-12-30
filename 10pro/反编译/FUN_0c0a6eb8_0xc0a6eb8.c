// FUN_0c0a6eb8 @ 0xc0a6eb8  (thumb)

void FUN_0c0a6eb8(void)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  bRam20103221 = bRam20103221 ^ 1;
  puVar2 = (undefined4 *)FUN_0c0a9e18(0x20103228);
  do {
    while( true ) {
      if (puVar2 == (undefined4 *)0x0) {
        return;
      }
      iVar3 = FUN_0c0b1174(puVar2[0x14]);
      puVar2[0xd] = puVar2[0xd] + iVar3;
      uVar4 = FUN_0c0b114c();
      puVar2[0x14] = uVar4;
      cRam20103220 = '\0';
      if (((uint)*(byte *)(puVar2 + 0x15) << 0x1e) >> 0x1f != (uint)bRam20103221) break;
LAB_0c0a6f9c:
      puVar2 = (undefined4 *)FUN_0c0a9e38(0x20103228,puVar2);
    }
    uVar5 = *(byte *)(puVar2 + 0x15) & 0xfffffffd | (bRam20103221 & 1) << 1;
    iVar3 = puVar2[0xd];
    *(char *)(puVar2 + 0x15) = (char)uVar5;
    if ((int)(uVar5 << 0x1d) < 0) {
LAB_0c0a6f56:
      if (iVar3 < 0) goto joined_r0x0c0a703a;
      if ((int)puVar2[0xc] < iVar3) {
        puVar2[0xd] = puVar2[0xc];
      }
      iVar3 = (*(code *)puVar2[8])(puVar2);
      if (puVar2[10] == iVar3) {
LAB_0c0a6f8e:
        if (cRam20103220 == '\0') {
LAB_0c0a6f94:
          if ((int)puVar2[0xd] < (int)puVar2[0xc]) goto LAB_0c0a6f9c;
          sVar1 = *(short *)(puVar2 + 0x11);
          if ((*(byte *)(puVar2 + 0x15) & 1) == 0) {
            iVar3 = puVar2[0xf];
            if ((sVar1 == 0) ||
               ((sVar1 != -1 && (*(short *)(puVar2 + 0x11) = sVar1 + -1, sVar1 == 1)))) {
              if (iVar3 == 0) goto LAB_0c0a7000;
            }
            else {
              puVar2[0xd] = -puVar2[0x10];
              if (iVar3 == 0) goto joined_r0x0c0a703a;
            }
            puVar2[0xd] = -puVar2[0xe];
          }
          else {
            if (sVar1 == 0) {
LAB_0c0a7000:
              FUN_0c0a9ce8(0x20103228,puVar2);
              cRam20103220 = '\x01';
              iVar3 = FUN_0c0a9e18(0x20103228);
              if (iVar3 == 0) {
                FUN_0c0ad508(uRam20103224);
              }
              else {
                FUN_0c0ad51c(uRam20103224);
              }
              if ((code *)puVar2[4] != (code *)0x0) {
                (*(code *)puVar2[4])(puVar2);
              }
              if ((code *)puVar2[5] != (code *)0x0) {
                (*(code *)puVar2[5])(puVar2);
              }
              FUN_0c0adae4(puVar2);
              goto joined_r0x0c0a703a;
            }
            iVar3 = puVar2[0xf];
            puVar2[0xd] = -puVar2[0x10];
            if (iVar3 == 0) goto joined_r0x0c0a703a;
          }
          puVar2[0xf] = puVar2[0xc];
          *(byte *)(puVar2 + 0x15) =
               *(byte *)(puVar2 + 0x15) & 0xfe | *(byte *)(puVar2 + 0x15) & 1 ^ 1;
          uVar4 = puVar2[0xb];
          puVar2[0xc] = iVar3;
          puVar2[0xb] = puVar2[9];
          puVar2[9] = uVar4;
          goto joined_r0x0c0a703a;
        }
      }
      else {
        puVar2[10] = iVar3;
        if ((code *)puVar2[1] != (code *)0x0) {
          (*(code *)puVar2[1])(*puVar2,iVar3);
        }
        if (cRam20103220 == '\0') {
          if ((code *)puVar2[2] != (code *)0x0) {
            (*(code *)puVar2[2])(puVar2,iVar3);
            goto LAB_0c0a6f8e;
          }
          goto LAB_0c0a6f94;
        }
      }
    }
    else {
      if (-1 < iVar3) {
        if ((-1 < (int)((uint)*(byte *)((int)puVar2 + 0x4e) << 0x1f)) &&
           ((code *)puVar2[6] != (code *)0x0)) {
          iVar3 = (*(code *)puVar2[6])(puVar2);
          puVar2[9] = puVar2[9] + iVar3;
          puVar2[0xb] = puVar2[0xb] + iVar3;
        }
        FUN_0c0a6cc8(puVar2);
        if ((code *)puVar2[3] != (code *)0x0) {
          (*(code *)puVar2[3])();
        }
        *(byte *)(puVar2 + 0x15) = *(byte *)(puVar2 + 0x15) | 4;
        Gzh(puVar2);
        iVar3 = puVar2[0xd];
        goto LAB_0c0a6f56;
      }
joined_r0x0c0a703a:
      if (cRam20103220 == '\0') goto LAB_0c0a6f9c;
    }
    puVar2 = (undefined4 *)FUN_0c0a9e18(0x20103228);
  } while( true );
}


