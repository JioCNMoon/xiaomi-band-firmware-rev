// FUN_0c734d9a @ 0xc734d9a  (thumb)

void FUN_0c734d9a(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  
  cVar3 = *param_2;
  if (cVar3 != '\0') {
    cVar3 = '\x01';
  }
  *(char *)(param_1 + 0x149) = cVar3;
  iVar1 = FUN_0c72d1b4(param_1,*(undefined2 *)(param_2 + 2));
  if (iVar1 == 0) {
    FUN_0c72d28c(param_1);
    return;
  }
  pcVar5 = (char *)(uint)(byte)param_2[4];
  if (pcVar5 != (char *)0x0) {
    if (*(ushort *)(iVar1 + 0x12) == 0xffff) {
      pcVar2 = (char *)ctrl_data_init(pcVar5);
      func_0x0c4c8db0(pcVar2,param_2 + 5,pcVar5);
      cVar3 = param_2[5];
      goto LAB_0c734e0a;
    }
    param_2 = param_2 + 5;
    pcVar4 = param_2 + (int)pcVar5;
    iVar6 = *(ushort *)(iVar1 + 0x12) + 0x2cd9f684;
    pcVar5 = (char *)FUN_0c7364d8(param_2,pcVar4,iVar6,0);
    if (pcVar5 != (char *)0x0) {
      pcVar2 = (char *)ctrl_data_init();
      FUN_0c73675c(param_2,pcVar4,pcVar2,iVar6,0);
      cVar3 = *pcVar2;
      goto LAB_0c734e0a;
    }
  }
  cVar3 = '\x1e';
  pcVar2 = pcVar5;
LAB_0c734e0a:
  FUN_0c72d3a0(param_1,iVar1,pcVar2,pcVar5,cVar3,0x77);
  return;
}


