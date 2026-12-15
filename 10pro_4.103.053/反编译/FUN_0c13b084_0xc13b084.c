// FUN_0c13b084 @ 0xc13b084  (thumb)

undefined4 FUN_0c13b084(int param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  
  pcVar2 = pcRam20120658;
  if (param_1 == 1) {
    uVar4 = (uint)uRam20120652;
    puVar6 = (undefined4 *)0x2012064c;
  }
  else {
    uVar4 = (uint)uRam20120654;
    puVar6 = (undefined4 *)0x20120648;
  }
  uVar7 = *puVar6;
  iVar3 = FUN_0c13af0c();
  if (iVar3 == 0) {
    func_0x0c195d24(0x42,0x2ce14840,0x2ce1d87b,0x167);
  }
  else if (uVar4 < 0x401) {
    uVar4 = (uint)*(byte *)(iVar3 + 2);
    if (*(char *)(iVar3 + uVar4 + 0x10) == '\x02') {
      iVar8 = iVar3 + uVar4 * 2;
      sVar1 = *(short *)(iVar8 + 8);
      func_0x0c196304(uVar7,iVar3 + uVar4 * 0x400 + 0x14,sVar1,2,param_1,param_2,param_3);
      *(undefined1 *)(iVar3 + uVar4 + 0x10) = 0;
      bVar5 = *(char *)(iVar3 + 2) + 1;
      if (3 < bVar5) {
        bVar5 = 0;
      }
      *(byte *)(iVar3 + 2) = bVar5;
      *(char *)(iVar3 + 3) = *(char *)(iVar3 + 3) + -1;
      *(undefined2 *)(iVar8 + 8) = 0;
      if ((sVar1 != 0) && (pcVar2 != (code *)0x0)) {
        (*pcVar2)(uVar7,sVar1);
      }
    }
  }
  else {
    func_0x0c195d24(0x44,0x2ce14938,0x2ce1d87b,0x16b,uVar4,0x400);
  }
  return 0;
}


