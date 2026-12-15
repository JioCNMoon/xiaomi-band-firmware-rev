// FUN_0c9d75f0 @ 0xc9d75f0  (thumb)

undefined4 FUN_0c9d75f0(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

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
  func_0x0cbbadf0(0x42,0x2ce173f8,0x2ce23b21,param_1,param_1,param_2,param_3,param_4);
  iVar6 = *(int *)((int)param_1 * 0x1c + 0x20127334);
  if (iVar6 == 0) {
    uVar4 = 0xff;
  }
  else {
    uVar4 = 0;
  }
  *(undefined4 *)((int)param_1 * 0x1c + 0x20127344) = uVar4;
  func_0x0cbbadf0(0x42,0x2ce17471,iVar6,*(undefined4 *)(param_2 + 4),pcVar5,pcVar8,param_3,param_4);
  if ((((int)((uint)bRam20127324 << 0x1e) < 0) && (pcRam2012731c != (code *)0x0)) &&
     (pcVar3 = (char *)FUN_0c9d9ed4(*(undefined4 *)(param_2 + 4)), pcVar2 = pcRam20127320,
     pcRam20127320 != pcVar3)) {
    (*pcRam2012731c)(param_1,pcVar3,0);
    param_3 = *(undefined4 *)(param_2 + 4);
    pcRam20127320 = pcVar3;
    pcVar8 = param_1;
    func_0x0cbbadf0(0x45,0x2ce1748c,0x2ce23b21,pcVar2,pcVar3,param_1,param_3,param_4);
    pcVar5 = pcVar3;
  }
  iVar6 = (int)param_1 * 0x1c;
  *(undefined4 *)(iVar6 + 0x20127334) = *(undefined4 *)(param_2 + 4);
  *(uint *)(iVar6 + 0x20127344) = *(uint *)(iVar6 + 0x20127344) | 2;
  if (*(char *)(iVar6 + 0x20127330) != *param_2) {
    func_0x0cbbadf0(0x42,0x2ce174d4,*(char *)(iVar6 + 0x20127330),*param_2,pcVar5,pcVar8,param_3,
                    param_4);
    *(char *)(iVar6 + 0x20127330) = *param_2;
    *(uint *)(iVar6 + 0x20127344) = *(uint *)(iVar6 + 0x20127344) | 1;
  }
  iVar6 = (int)param_1 * 0x1c;
  if (*(char *)(iVar6 + 0x20127338) != param_2[8]) {
    func_0x0cbbadf0(0x42,0x2ce174e8,*(char *)(iVar6 + 0x20127338),param_2[8],pcVar5,pcVar8,param_3,
                    param_4);
    *(char *)(iVar6 + 0x20127338) = param_2[8];
    *(uint *)(iVar6 + 0x20127344) = *(uint *)(iVar6 + 0x20127344) | 4;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  if (uVar7 == 0) {
    if (param_1 == (char *)0x0) {
      uVar7 = 3;
    }
    else {
      uVar7 = FUN_0c9da300(param_2[0x11]);
    }
    uVar7 = uVar7 & 0x3ffff;
  }
  iVar6 = (int)param_1 * 0x1c;
  if (*(uint *)(iVar6 + 0x2012733c) != uVar7) {
    func_0x0cbbadf0(0x42,0x2ce17503,*(uint *)(iVar6 + 0x2012733c),uVar7);
    *(uint *)(iVar6 + 0x2012733c) = uVar7;
    *(uint *)(iVar6 + 0x20127344) = *(uint *)(iVar6 + 0x20127344) | 0x19;
  }
  iVar6 = (int)param_1 * 0x1c;
  if ((*(byte *)(iVar6 + 0x20127340) & 1) != (param_2[0x10] & 1U)) {
    func_0x0cbbadf0(0x42,0x2ce17522);
    *(byte *)(iVar6 + 0x20127340) = *(byte *)(iVar6 + 0x20127340) & 0xfe | param_2[0x10] & 1U;
  }
  iVar6 = (int)param_1 * 0x1c;
  if ((byte)param_2[0x10] >> 1 != *(byte *)(iVar6 + 0x20127340) >> 1) {
    pcVar5 = (char *)(uint)(byte)param_1[0x20127329];
    func_0x0cbbadf0(0x43,0x2ce17539,*(byte *)(iVar6 + 0x20127340) >> 1,(byte)param_2[0x10] >> 1,
                    pcVar5);
    cVar1 = param_1[0x20127329];
    *(byte *)(iVar6 + 0x20127340) = *(byte *)(iVar6 + 0x20127340) & 1 | param_2[0x10] & 0xfeU;
    if (cVar1 == '\0') {
      *(uint *)(iVar6 + 0x20127344) = *(uint *)(iVar6 + 0x20127344) | 0x10;
    }
  }
  cVar1 = *(char *)((int)param_1 * 0x1c + 0x20127341);
  if (cVar1 != param_2[0x11]) {
    func_0x0cbbadf0(0x42,0x2ce1755c,cVar1,param_2[0x11],pcVar5);
    *(char *)((int)param_1 * 0x1c + 0x20127341) = param_2[0x11];
  }
  func_0x0cbbadf0(0x43,0x2ce17573,0x2ce23b21,param_1,
                  *(undefined4 *)((int)param_1 * 0x1c + 0x20127344));
  FUN_0c9d9670(0,param_1,(int)param_1 * 0x1c + 0x20127330);
  return 0;
}


