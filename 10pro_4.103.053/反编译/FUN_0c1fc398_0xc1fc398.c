// FUN_0c1fc398 @ 0xc1fc398  (thumb)

undefined4 FUN_0c1fc398(void)

{
  char cVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  short sStack_4a;
  undefined1 auStack_48 [36];
  
  pbVar2 = (byte *)FUN_0c1fc5e8();
  if ((pbVar2 == (byte *)0x0) || (*pbVar2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cbd79d8,0x2cd7f780,0x2cbd7a08);
  }
  else {
    puVar3 = (undefined1 *)FUN_0ca58054(0x10);
    cVar1 = cRam20100bd0;
    if (puVar3 != (undefined1 *)0x0) {
      if (cRam20100bd0 == '\0') {
        sStack_4a = 0;
        cRam20100bd0 = 1;
        iVar4 = FUN_0ca28204(auStack_48,0x2cbd7a44,0x41);
        if (iVar4 < 0) {
          puVar6 = (undefined4 *)FUN_0ca40254();
          FUN_0ca4ef40(3,0,0x2cbd7a54,0x2cd7f770,0x2cbd7a08,*puVar6);
          cRam20100bd0 = cVar1;
        }
        else {
          iVar10 = 5;
          iVar4 = 0;
          iVar11 = 0;
          do {
            sStack_4a = 0;
            iVar5 = FUN_0ca28db8(auStack_48,&sStack_4a,2);
            if (iVar5 == 2) {
              iVar11 = iVar11 + 1;
              iVar4 = (int)(short)(sStack_4a + (short)iVar4);
            }
            FUN_0ca545cc(300);
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
          FUN_0ca265b8(auStack_48);
          if (iVar11 < 1) {
            FUN_0ca4ef40(3,0,0x2cbd7a78,0x2cd7f770,0x2cbd7a08,iVar11);
            cRam20100bd0 = '\0';
          }
          else {
            iVar4 = iVar4 / iVar11;
            iVar10 = iVar4;
            FUN_0ca4ef40(3,0,0x2cbd7a9c,0x2cd7f770,0x2cbd7a08,iVar11,iVar4);
            cRam20100bd0 = '\0';
            if (*pbVar2 == 0) {
              FUN_0ca4ef40(3,0,0x2cbd7ac0,0x2cd7f75c,0x2cbd7a08,iVar11,iVar10);
            }
            else {
              pcVar9 = *(char **)(pbVar2 + 4);
              pcVar7 = pcVar9 + (uint)*pbVar2 * 0x10;
              do {
                if (((int)(uint)*(ushort *)(pcVar9 + 2) <= iVar4) &&
                   (iVar4 <= (int)(uint)*(ushort *)(pcVar9 + 6))) {
                  *puVar3 = 1;
                  *(int *)(puVar3 + 4) = (int)*pcVar9;
                  *(uint *)(puVar3 + 8) = (uint)*(ushort *)(pcVar9 + 8);
                  *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(pcVar9 + 0xc);
                  FUN_0c957d64(0x2cbd7420,puVar3);
                  FUN_0ca4ef40(6,0,0x2cbd7ba0,0x2cd7f780,0x2cbd7a08,*(undefined4 *)(puVar3 + 4),
                               *(undefined4 *)(puVar3 + 0xc));
                  return 0;
                }
                pcVar9 = pcVar9 + 0x10;
              } while (pcVar9 != pcVar7);
            }
            FUN_0ca4ef40(3,0,0x2cbd7b04,0x2cd7f780,0x2cbd7a08,iVar11,iVar10);
          }
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cbd7a24,0x2cd7f770,0x2cbd7a08);
      }
      pcVar7 = *(char **)(pbVar2 + 4);
      *puVar3 = 0;
      cVar1 = *pcVar7;
      *(int *)(puVar3 + 4) = (int)cVar1;
      *(uint *)(puVar3 + 8) = (uint)*(ushort *)(pcVar7 + 8);
      uVar8 = *(undefined4 *)(pcVar7 + 0xc);
      *(undefined4 *)(puVar3 + 0xc) = uVar8;
      FUN_0ca4ef40(3,0,0x2cbd7b34,0x2cd7f780,0x2cbd7a08,(int)cVar1,uVar8);
      FUN_0c957d64(0x2cbd7420,puVar3);
      return 0;
    }
    FUN_0ca4ef40(3,0,0x2cbd7a10,0x2cd7f780,0x2cbd7a08);
  }
  FUN_0ca4ef40(6,0,0x2cbd7b7c,0x2cd7f780,0x2cbd7a08);
  return 0xffffffff;
}


