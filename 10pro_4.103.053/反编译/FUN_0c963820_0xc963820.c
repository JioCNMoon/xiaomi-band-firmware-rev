// FUN_0c963820 @ 0xc963820  (thumb)

undefined4 FUN_0c963820(int param_1,int param_2)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  byte abStack_4c [4];
  byte abStack_48 [16];
  byte abStack_38 [2];
  undefined4 uStack_36;
  undefined4 uStack_32;
  undefined2 uStack_2e;
  
  uVar8 = (uint)*(byte *)(*(int *)(*(int *)(param_1 + 0x150) + 4) + 0x18);
  iVar1 = uVar8 * 6;
  bVar7 = *(byte *)(uVar8 * 6 + 0x200ebd98);
  cVar2 = *(char *)(iVar1 + 0x200ebd99);
  cVar3 = *(char *)(iVar1 + 0x200ebd9b);
  cVar4 = *(char *)(iVar1 + 0x200ebd9a);
  cVar5 = *(char *)(iVar1 + 0x200ebd9c);
  bVar6 = *(byte *)(iVar1 + 0x200ebd9d);
  abStack_48[0] = 1;
  FUN_0c961bd4(param_1,0x2f,abStack_48);
  FUN_0c961c68(param_1,0x30,abStack_38,0x10);
  uStack_36 = CONCAT13(uStack_36._3_1_ & 0xfe | bVar6 & 1,
                       CONCAT12((byte)((int)cVar3 << 2) & 4 | bVar7 & 3 |
                                (byte)((int)cVar2 << 3) & 0x18 | (byte)((int)cVar5 << 5) & 0x20 |
                                (byte)((int)cVar4 << 6),(undefined2)uStack_36));
  FUN_0c961edc(param_1,abStack_38);
  abStack_38[0] = 7;
  FUN_0c961bd4(param_1,0x2f,abStack_38);
  FUN_0c961c68(param_1,0x30,abStack_48);
  if (param_2 == 0) {
    abStack_48[0] = abStack_48[0] & 0xef;
    FUN_0c961edc(param_1,abStack_48);
    FUN_0c961f7c(param_1,0x56,abStack_4c);
    FUN_0c961f7c(param_1,0x57,abStack_38);
    abStack_4c[0] = abStack_4c[0] & 0xf7;
    abStack_38[0] = abStack_38[0] & 0xf7;
    FUN_0c961bd4(param_1,0x56,abStack_4c);
    FUN_0c961bd4(param_1,0x57,abStack_38);
    if ((*(char *)(param_1 + 0x164) == '\0') && (*(char *)(param_1 + 0x19c) == '\0')) {
      FUN_0c961f7c(param_1,0x53,abStack_4c);
      abStack_38[0] = abStack_38[0] | 1;
      FUN_0c961bd4(param_1,0x55,abStack_38);
      abStack_4c[0] = abStack_4c[0] & 0xe1 | 2;
      FUN_0c961bd4(param_1,0x53,abStack_4c);
    }
  }
  else {
    abStack_48[0] = abStack_48[0] | 0x10;
    FUN_0c961edc(param_1,abStack_48);
    FUN_0c961f7c(param_1,0x53,abStack_4c);
    abStack_38[0] = abStack_38[0] | 1;
    FUN_0c961bd4(param_1,0x55,abStack_38);
    abStack_4c[0] = abStack_4c[0] & 0xe1 | 10;
    FUN_0c961bd4(param_1,0x53,abStack_4c);
    abStack_4c[0] = 7;
    FUN_0c961bd4(param_1,0x2f,abStack_4c);
    FUN_0c961c68(param_1,0x30,abStack_38,0x10);
    abStack_4c[0] = 7;
    FUN_0c961bd4(param_1,0x2f,abStack_4c);
    FUN_0c961c68(param_1,0x30,abStack_38,0x10);
    uStack_32 = 0xfc808080;
    uStack_2e = 0x202;
    uStack_36 = 0x78407c2;
    FUN_0c961edc(param_1,abStack_38);
    FUN_0c961f7c(param_1,0x56,abStack_4c);
    FUN_0c961f7c(param_1,0x57,abStack_38);
    abStack_4c[0] = abStack_4c[0] | 8;
    abStack_38[0] = abStack_38[0] & 0xf7;
    FUN_0c961bd4(param_1,0x56,abStack_4c);
    FUN_0c961bd4(param_1,0x57,abStack_38);
    abStack_4c[0] = 7;
    FUN_0c961bd4(param_1,0x2f,abStack_4c);
    FUN_0c961c68(param_1,0x30,abStack_38,0x10);
  }
  return 0;
}


