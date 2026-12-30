// FUN_0c09042c @ 0xc09042c  (thumb)

void FUN_0c09042c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [40];
  
  iVar1 = FUN_0c0a7814(&iStack_6c,param_2 + 0x1c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  puVar7 = *(undefined4 **)(param_1 + 4);
  puVar4 = *(undefined4 **)(param_1 + 8);
  uVar9 = *puVar7;
  FUN_0c0a7770(auStack_5c,*puVar4,puVar4[1],puVar4[2],*(int *)(param_2 + 0x20) + -1);
  FUN_0c0a77f0(auStack_5c,-puVar7[1],-puVar7[2]);
  FUN_0c07eedc(uVar9,auStack_5c);
  puVar4 = *(undefined4 **)(param_1 + 8);
  FUN_0c0a7770(auStack_5c,*puVar4,*(int *)(param_2 + 0x28) + 1,puVar4[2],puVar4[3]);
  FUN_0c0a77f0(auStack_5c,-puVar7[1],-puVar7[2]);
  FUN_0c07eedc(uVar9,auStack_5c);
  FUN_0c0a7770(auStack_5c,**(undefined4 **)(param_1 + 8),*(undefined4 *)(param_2 + 0x20),
               *(int *)(param_2 + 0x1c) + -1,*(undefined4 *)(param_2 + 0x28));
  FUN_0c0a77f0(auStack_5c,-puVar7[1],-puVar7[2]);
  FUN_0c07eedc(uVar9,auStack_5c);
  FUN_0c0a7770(auStack_5c,*(int *)(param_2 + 0x24) + 1,*(undefined4 *)(param_2 + 0x20),
               *(undefined4 *)(*(int *)(param_1 + 8) + 8),*(undefined4 *)(param_2 + 0x28));
  FUN_0c0a77f0(auStack_5c,-puVar7[1],-puVar7[2]);
  FUN_0c07eedc(uVar9,auStack_5c);
  FUN_0c08fec8(auStack_4c,param_2 + 0x1c,*(undefined4 *)(param_2 + 0x2c),0);
  uStack_70 = 0;
  iVar8 = iStack_64 - iStack_6c;
  iVar10 = iVar8 + 1;
  puStack_74 = auStack_4c;
  iVar1 = FUN_0c0adaa8(iVar10);
  if (iStack_68 <= iStack_60) {
    iVar6 = iStack_68;
LAB_0c090564:
    do {
      FUN_0c0ada24(iVar1,0xff,iVar10);
      iVar2 = FUN_0c08fa90(&puStack_74,iVar1,iStack_6c,iVar6,iVar10);
      if (iVar2 != 1) {
        iVar3 = FUN_0c07e380(puVar7,iStack_6c - puVar7[1],iVar6 - puVar7[2]);
        if (iVar2 == 0) {
          FUN_0c0ada24(iVar3,0,iVar10 * 4);
        }
        else if (iVar10 != 0) {
          pbVar5 = (byte *)(iVar1 + -1);
          do {
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 != 0xff) {
              *(char *)(iVar3 + 3) =
                   (char)((uint)((int)(short)(ushort)*(byte *)(iVar3 + 3) *
                                (int)(short)(ushort)*pbVar5) >> 8);
            }
            iVar3 = iVar3 + 4;
          } while ((byte *)(iVar8 + iVar1) != pbVar5);
          iVar6 = iVar6 + 1;
          if (iStack_60 < iVar6) break;
          goto LAB_0c090564;
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iStack_60);
  }
  FUN_0c0adae4(iVar1);
  FUN_0c08faf0(auStack_4c);
  return;
}


