// FUN_0c624460 @ 0xc624460  (thumb)

int FUN_0c624460(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint uStack_b8;
  int iStack_b4;
  undefined1 auStack_a8 [12];
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined1 auStack_7c [12];
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  FUN_0ca61a5c(1,&uStack_b8);
  uVar1 = param_1 * 0x15180;
  uVar3 = uVar1 + uStack_b8;
  iVar4 = iStack_b4 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,uStack_b8);
  uStack_50 = uVar3;
  iStack_4c = iVar4;
  FUN_0ca52f8c(&uStack_50,auStack_a8);
  iVar2 = func_0x0c5961e0(0x200d929c);
  if (iVar2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    do {
      uStack_c0 = *(undefined4 *)(iVar2 + 0xc);
      uStack_bc = 0;
      FUN_0ca52f8c(&uStack_c0,auStack_7c);
      uStack_c0 = *(undefined4 *)(iVar2 + 0x10);
      uStack_bc = 0;
      FUN_0ca52f8c(&uStack_c0,&uStack_50);
      if (((iStack_70 == iStack_9c) && (iStack_6c == iStack_98)) && (iStack_68 == iStack_94)) {
        if (iStack_9c == iStack_44) {
LAB_0c624542:
          if (iStack_40 != iStack_98) goto LAB_0c6244b2;
          if (iStack_3c == iStack_94) {
            if (*(char *)(iVar2 + 0x14) != '\0') {
LAB_0c62458e:
              if ((iStack_70 != iStack_9c) || ((iStack_98 != iStack_6c || (iStack_68 != iStack_94)))
                 ) goto LAB_0c6244c0;
            }
          }
          else {
            if ((int)(uint)(uVar3 < *(uint *)(iVar2 + 0x10)) <= iVar4) goto LAB_0c624516;
            if ((*(char *)(iVar2 + 0x14) != '\0') && (iStack_94 == iStack_3c)) goto LAB_0c62458e;
          }
          if ((iStack_3c == iStack_94) && ((iStack_48 == 0 && iStack_4c == 0) && uStack_50 == 0))
          goto LAB_0c6244c0;
        }
        else {
LAB_0c6244b2:
          if ((int)(uint)(uVar3 < *(uint *)(iVar2 + 0x10)) <= iVar4) goto LAB_0c6244c0;
        }
LAB_0c6244bc:
        iVar5 = iVar5 + 1;
      }
      else {
        if (-iVar4 < (int)(uint)(*(uint *)(iVar2 + 0xc) < uVar3)) {
          if (iStack_9c == iStack_44) goto LAB_0c624542;
          goto LAB_0c6244b2;
        }
        if ((iStack_9c == iStack_44) && (iStack_40 == iStack_98)) {
LAB_0c624516:
          if (((iStack_3c == iStack_94) && ((int)(uint)(uVar3 < *(uint *)(iVar2 + 0x10)) <= iVar4))
             && (*(char *)(iVar2 + 0x14) == '\0')) goto LAB_0c6244bc;
        }
      }
LAB_0c6244c0:
      iVar2 = func_0x0c596278(0x200d929c,iVar2);
    } while (iVar2 != 0);
  }
  return iVar5;
}


