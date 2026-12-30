// FUN_0c31392c @ 0xc31392c  (thumb)

void FUN_0c31392c(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  
  if (param_2 == (char *)0x0) {
    return;
  }
  cVar4 = *param_2;
  if (cVar4 != '\0') {
    cVar4 = '\x01';
  }
  *(char *)(param_1 + 0x149) = cVar4;
  iVar1 = FUN_0c310d30(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar1 == 0) {
    FUN_0c312884(param_1);
    return;
  }
  pcVar5 = (char *)(uint)(byte)param_2[4];
  if (pcVar5 != (char *)0x0) {
    pcVar7 = param_2 + 5;
    if (*(ushort *)(iVar1 + 0x12) == 0xffff) {
      pcVar2 = (char *)FUN_0c071170(pcVar5);
      func_0x0c4349f0(pcVar2,pcVar7,pcVar5);
      cVar4 = param_2[5];
      goto LAB_0c313996;
    }
    pcVar3 = pcVar7 + (int)pcVar5;
    iVar6 = *(ushort *)(iVar1 + 0x12) + 0x2c6f7bc2;
    pcVar5 = (char *)FUN_0c30f132(pcVar7,pcVar3,iVar6,0);
    if (pcVar5 != (char *)0x0) {
      pcVar2 = (char *)FUN_0c071170();
      FUN_0c30f330(pcVar7,pcVar3,pcVar2,iVar6,0);
      cVar4 = *pcVar2;
      goto LAB_0c313996;
    }
  }
  cVar4 = '\x1e';
  pcVar2 = pcVar5;
LAB_0c313996:
  FUN_0c3134ac(param_1,iVar1,pcVar2,(uint)pcVar5 & 0xffff,cVar4,0x77);
  return;
}


