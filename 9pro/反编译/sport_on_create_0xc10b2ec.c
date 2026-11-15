// sport_on_create @ 0xc10b2ec  (thumb)

undefined4 sport_on_create(undefined4 param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  uVar1 = FUN_0c0fff94(param_1,1,0);
  pcVar2 = (char *)FUN_0c0fffb8(param_1,2,0x2c65c306,0);
  piVar3 = (int *)FUN_0c10a5e8(param_1);
  *piVar3 = 0;
  piVar3[1] = (int)&UNK_0c18b0f9;
  if ((*pcVar2 != '\0') && (iVar4 = func_0x0c0667a4(0x2c64c272), iVar4 != 0)) {
    if (pcVar2[1] == '+') {
      pcVar6 = pcVar2 + 2;
    }
    else {
      pcVar6 = pcVar2 + 1;
    }
    iVar4 = func_0x0c06681c(pcVar6,0x2c7a2ff3);
    iVar5 = func_0x0c434888(pcVar6);
    if (iVar4 == iVar5) goto LAB_0c10b32a;
  }
  on_destroy(param_1,2,0x2c64c265);
LAB_0c10b32a:
  iVar4 = func_0x0c064ea8(uVar1,pcVar2);
  *piVar3 = iVar4;
  if (iVar4 == 0) {
    uVar1 = FUN_0c100038(param_1,0,uVar1);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


