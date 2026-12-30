// FUN_0c4620a0 @ 0xc4620a0  (thumb)

void FUN_0c4620a0(char *param_1,uint *param_2)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  char *pcVar5;
  code *pcVar6;
  
  if (param_1[0x30] == '\0') {
    cVar1 = *(char *)((int)param_2 + 10);
    if (cVar1 == '\x01') {
      pcVar3 = (code *)0xc489df9;
      pcVar6 = (code *)0xc489ddb;
      pcVar5 = param_1;
    }
    else if (cVar1 == '\x02') {
      pcVar3 = (code *)0xc489e03;
      pcVar6 = (code *)0xc489de5;
      pcVar5 = param_1 + 0x10;
    }
    else if (cVar1 == '\x04') {
      pcVar3 = (code *)0xc489e03;
      pcVar6 = (code *)0xc489def;
      pcVar5 = param_1 + 0x20;
    }
    else {
      pcVar3 = (code *)0x0;
      pcVar5 = (char *)0x0;
      pcVar6 = (code *)0x0;
    }
    if (*pcVar5 == '\0') {
      *pcVar5 = '\x01';
      uVar4 = param_2[3];
      *(uint *)(pcVar5 + 4) = uVar4;
      *(uint *)(pcVar5 + 8) = uVar4;
      *(uint *)(pcVar5 + 0xc) = *param_2;
      city_list_create(2,0x2c764555,0x2c77f781,0x49,0x2c764555,*(undefined1 *)((int)param_2 + 10),
                       param_2[3]);
    }
    else if (param_2[3] != *(uint *)(pcVar5 + 8)) {
      if (((param_2[3] < *(uint *)(pcVar5 + 8)) || (*param_2 < *(uint *)(pcVar5 + 0xc))) ||
         (iVar2 = (*pcVar3)(*param_2 - *(uint *)(pcVar5 + 0xc)), iVar2 != 0)) {
        city_list_create(2,0x2c764555,0x2c77f798,0x49,0x2c764555,*(undefined1 *)((int)param_2 + 10),
                         *(undefined4 *)(pcVar5 + 4),*(undefined4 *)(pcVar5 + 8),param_2[3],
                         *(undefined4 *)(pcVar5 + 0xc),*param_2);
        *(uint *)(pcVar5 + 0xc) = *param_2;
        *(undefined4 *)(pcVar5 + 4) = *(undefined4 *)(pcVar5 + 8);
      }
      uVar4 = param_2[3];
      *(uint *)(pcVar5 + 8) = uVar4;
      *(uint *)(pcVar5 + 0xc) = *param_2;
      iVar2 = (*pcVar6)(uVar4 - *(int *)(pcVar5 + 4));
      if (iVar2 != 0) {
        city_list_create(2,0x2c764555,0x2c77f7c0,0x49,0x2c764555,*(undefined1 *)((int)param_2 + 10),
                         *(undefined4 *)(pcVar5 + 8));
        param_1[0x30] = '\x01';
        *(short *)(param_1 + 0x32) = *(short *)(param_1 + 0x32) + 1;
      }
    }
  }
  return;
}


