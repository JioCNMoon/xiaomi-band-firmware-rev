// FUN_0c16b13c @ 0xc16b13c  (thumb)

undefined4 FUN_0c16b13c(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  
  pcVar5 = param_1;
  pcVar8 = param_2;
  func_0x0c4c83c0(0x42,0x2ccce5da,0x2ccda321,param_1,param_1,param_2,param_3,param_4);
  iVar6 = *(int *)((int)param_1 * 0x1c + 0x200fe3cc);
  if (iVar6 == 0) {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)param_1 * 0x1c + 0x200fe3dc) = uVar4;
  func_0x0c4c83c0(0x42,0x2ccce653,iVar6,*(undefined4 *)(param_2 + 4),pcVar5,pcVar8,param_3,param_4);
  if ((((int)((uint)bRam200fe3bc << 0x1e) < 0) && (pcRam200fe3b4 != (code *)0x0)) &&
     (pcVar3 = (char *)FUN_0c16d98c(*(undefined4 *)(param_2 + 4)), pcVar2 = pcRam200fe3b8,
     pcRam200fe3b8 != pcVar3)) {
    (*pcRam200fe3b4)(param_1,pcVar3,0);
    param_3 = *(undefined4 *)(param_2 + 4);
    pcRam200fe3b8 = pcVar3;
    pcVar8 = param_1;
    func_0x0c4c83c0(0x45,0x2ccce66e,0x2ccda321,pcVar2,pcVar3,param_1,param_3,param_4);
    pcVar5 = pcVar3;
  }
  iVar6 = (int)param_1 * 0x1c;
  *(undefined4 *)(iVar6 + 0x200fe3cc) = *(undefined4 *)(param_2 + 4);
  *(uint *)(iVar6 + 0x200fe3dc) = *(uint *)(iVar6 + 0x200fe3dc) | 2;
  if (*(char *)(iVar6 + 0x200fe3c8) != *param_2) {
    func_0x0c4c83c0(0x42,0x2ccce6b6,*(char *)(iVar6 + 0x200fe3c8),*param_2,pcVar5,pcVar8,param_3,
                    param_4);
    *(char *)(iVar6 + 0x200fe3c8) = *param_2;
    *(uint *)(iVar6 + 0x200fe3dc) = *(uint *)(iVar6 + 0x200fe3dc) | 1;
  }
  iVar6 = (int)param_1 * 0x1c;
  if (*(char *)(iVar6 + 0x200fe3d0) != param_2[8]) {
    func_0x0c4c83c0(0x42,0x2ccce6ca,*(char *)(iVar6 + 0x200fe3d0),param_2[8],pcVar5,pcVar8,param_3,
                    param_4);
    *(char *)(iVar6 + 0x200fe3d0) = param_2[8];
    *(uint *)(iVar6 + 0x200fe3dc) = *(uint *)(iVar6 + 0x200fe3dc) | 4;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  if (uVar7 == 0) {
    if (param_1 == (char *)0x0) {
      uVar7 = 3;
    }
    else {
      uVar7 = FUN_0c16ddb4(param_2[0x11]);
    }
    uVar7 = uVar7 & 0x3ffff;
  }
  iVar6 = (int)param_1 * 0x1c;
  if (*(uint *)(iVar6 + 0x200fe3d4) != uVar7) {
    func_0x0c4c83c0(0x42,0x2ccce6e5,*(uint *)(iVar6 + 0x200fe3d4),uVar7);
    *(uint *)(iVar6 + 0x200fe3d4) = uVar7;
    *(uint *)(iVar6 + 0x200fe3dc) = *(uint *)(iVar6 + 0x200fe3dc) | 0x19;
  }
  iVar6 = (int)param_1 * 0x1c;
  if ((*(byte *)(iVar6 + 0x200fe3d8) & 1) != (param_2[0x10] & 1U)) {
    func_0x0c4c83c0(0x42,0x2ccce704);
    *(byte *)(iVar6 + 0x200fe3d8) = *(byte *)(iVar6 + 0x200fe3d8) & 0xfe | param_2[0x10] & 1U;
  }
  iVar6 = (int)param_1 * 0x1c;
  if ((byte)param_2[0x10] >> 1 != *(byte *)(iVar6 + 0x200fe3d8) >> 1) {
    pcVar5 = (char *)(uint)(byte)param_1[0x200fe3c1];
    func_0x0c4c83c0(0x43,0x2ccce71b,*(byte *)(iVar6 + 0x200fe3d8) >> 1,(byte)param_2[0x10] >> 1,
                    pcVar5);
    cVar1 = param_1[0x200fe3c1];
    *(byte *)(iVar6 + 0x200fe3d8) = *(byte *)(iVar6 + 0x200fe3d8) & 1 | param_2[0x10] & 0xfeU;
    if (cVar1 == '\0') {
      *(uint *)(iVar6 + 0x200fe3dc) = *(uint *)(iVar6 + 0x200fe3dc) | 0x10;
    }
  }
  cVar1 = *(char *)((int)param_1 * 0x1c + 0x200fe3d9);
  if (cVar1 != param_2[0x11]) {
    func_0x0c4c83c0(0x42,0x2ccce73e,cVar1,param_2[0x11],pcVar5);
    *(char *)((int)param_1 * 0x1c + 0x200fe3d9) = param_2[0x11];
  }
  func_0x0c4c83c0(0x43,0x2ccce755,0x2ccda321,param_1,
                  *(undefined4 *)((int)param_1 * 0x1c + 0x200fe3dc));
  FUN_0c16d1b4(0,param_1,(int)param_1 * 0x1c + 0x200fe3c8);
  return 0;
}


