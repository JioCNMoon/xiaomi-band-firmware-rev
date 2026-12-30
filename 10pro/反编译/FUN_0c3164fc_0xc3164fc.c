// FUN_0c3164fc @ 0xc3164fc  (thumb)

undefined4 FUN_0c3164fc(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_218 [38];
  undefined1 auStack_1f2 [474];
  
  iVar1 = FUN_0c312af0(param_1 + 0xd);
  if ((iVar1 == 0) || (iVar1 = *(int *)(iVar1 + 0x1c), iVar1 == 0)) {
    uVar4 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_0c12a8bc(auStack_218,0x200,0x2cb5d134,*(undefined4 *)(iVar1 + 0xe10),
               *(undefined4 *)(iVar1 + 0xe14),*(undefined4 *)(iVar1 + 0xe18),
               *(undefined4 *)(iVar1 + 0xe1c),*(undefined4 *)(iVar1 + 0xe20),
               *(undefined4 *)(iVar1 + 0xe24),*(undefined4 *)(iVar1 + 0xe28),
               *(undefined4 *)(iVar1 + 0xe2c),*(undefined4 *)(iVar1 + 0xe30),
               *(undefined4 *)(iVar1 + 0xe34),*(undefined1 *)(iVar1 + 0xe38),
               *(undefined1 *)(iVar1 + 0xe39));
    FUN_0c12a8bc(auStack_218 + iVar2,0x200 - iVar2,0x2cb5d24c,0,*(undefined4 *)(iVar1 + 0xe40),
       *(undefined4 *)(iVar1 + 0xe44));
    iVar5 = iVar2 + 0x4d;
    FUN_0c12a8bc(auStack_218 + iVar2 + 0x26,0x1da - iVar2,0x2cb5d24c,1,*(undefined8 *)(iVar1 + 0xe48));
    puVar3 = (undefined4 *)battery_reminder(iVar5);
    *param_2 = (int)puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      uVar4 = 0xfffffff4;
    }
    else {
      *puVar3 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)(*param_2 + 8) = 0;
      *(int *)(*param_2 + 4) = iVar5;
      func_0x0c4c8db0(*param_2 + 0xc,auStack_218,iVar5);
      uVar4 = 0;
    }
  }
  return uVar4;
}


