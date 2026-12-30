// FUN_0c09f69e @ 0xc09f69e  (thumb)

int FUN_0c09f69e(int param_1,int param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int iStack_44;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [20];
  
  pcVar7 = (char *)(param_1 + 0x20);
  iStack_44 = param_4;
  do {
    if (param_3 == 0) {
      iVar3 = 0;
LAB_0c09f7b8:
      FUN_0c0a64b0(auStack_38);
      return iVar3;
    }
    uVar6 = *(uint *)(param_1 + 0x70) & 0xf;
    uVar5 = 0x10 - uVar6;
    if (param_3 <= 0x10 - uVar6) {
      uVar5 = param_3;
    }
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) + uVar5;
    if ((*(byte *)(param_1 + 0x75) & 0xfd) == 1) {
      FUN_0c0a7b60(param_1 + uVar6,param_1 + uVar6,param_2,uVar5);
      if (((uVar6 + uVar5 == 0x10) || (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100))) &&
         (iVar3 = lv_freetype_drop_face_id(pcVar7,param_1,0x10,param_1,auStack_3c), iVar3 != 0)) {
LAB_0c09f798:
        *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x10;
      }
      else {
        iVar3 = FUN_0c09e592(param_1,uVar6,uVar5,param_2,iStack_44);
        if (iVar3 == 0) goto LAB_0c09f6dc;
      }
      goto LAB_0c09f7b8;
    }
LAB_0c09f6dc:
    if ((*(byte *)(param_1 + 0x75) & 0xfd) == 0) {
      iVar3 = FUN_0c09e592(param_1,uVar6,uVar5,param_2,auStack_38);
      if (iVar3 != 0) goto LAB_0c09f7b8;
      FUN_0c0a7b60(param_1 + uVar6,param_1 + uVar6,auStack_38,uVar5);
      func_0x0c4349f0(iStack_44,auStack_38,uVar5);
      FUN_0c0a64b0(auStack_38,0x10);
      if ((uVar6 + uVar5 == 0x10) || (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100))) {
        iVar3 = lv_freetype_drop_face_id(pcVar7,param_1,0x10,param_1,auStack_3c);
        if (iVar3 != 0) goto LAB_0c09f798;
        goto LAB_0c09f742;
      }
    }
    else {
LAB_0c09f742:
      if ((uVar6 + uVar5 == 0x10) || (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 100))) {
        bVar1 = *(byte *)(param_1 + 0x74);
        pcVar4 = pcVar7;
        do {
          if ((uint)bVar1 <= ((int)pcVar7 - (int)pcVar4 & 0xffU)) break;
          pcVar4 = pcVar4 + -1;
          cVar2 = *pcVar4;
          *pcVar4 = cVar2 + '\x01';
        } while ((char)(cVar2 + '\x01') == '\0');
      }
    }
    param_3 = param_3 - uVar5;
    iStack_44 = iStack_44 + uVar5;
    param_2 = param_2 + uVar5;
  } while( true );
}


