// FUN_0c43972c @ 0xc43972c  (thumb)

void FUN_0c43972c(undefined4 param_1,int param_2,undefined4 param_3)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ushort uStack_38;
  char cStack_36;
  char cStack_35;
  undefined1 auStack_30 [12];
  
  puRam2010f91c = (undefined4 *)func_0x0c4c7a40(0xb0);
  func_0x0c4c9520(puRam2010f91c,0,0xb0);
  puVar7 = (undefined4 *)0x2010f8b4;
  puVar11 = (undefined4 *)0x2010f898;
  puVar9 = (undefined4 *)0x2010f87c;
  puVar12 = (undefined4 *)0x2010f860;
  do {
    uVar3 = async_complete_screen_state_change(0x2c,1);
    puVar7 = puVar7 + 1;
    *puVar7 = uVar3;
    uVar3 = async_complete_screen_state_change(0x2c,1);
    puVar11 = puVar11 + 1;
    *puVar11 = uVar3;
    uVar3 = async_complete_screen_state_change(0x2c,1);
    puVar9 = puVar9 + 1;
    *puVar9 = uVar3;
    uVar3 = async_complete_screen_state_change(0x2c,1);
    puVar12 = puVar12 + 1;
    *puVar12 = uVar3;
  } while (puVar7 != (undefined4 *)0x2010f8d0);
  iRam2010f4e0 = param_2;
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e560,0x2cbcd084);
    return;
  }
  func_0x0c4c84c8(param_2,3);
  puVar7 = puRam2010f91c;
  uVar3 = FUN_0c40a6c4(param_2,0x2010f2c8,1,0,0);
  *puVar7 = uVar3;
  uVar10 = *puRam2010f91c;
  uVar3 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar10,uVar3,0);
  puVar7 = puRam2010f91c;
  uVar3 = func_0x0c4c8f30(param_2);
  puVar11 = puRam2010f91c;
  puVar7[0x2b] = uVar3;
  func_0x0c4c8628(puVar11[0x2b],0x5e,0x26);
  func_0x0c4c8500(puRam2010f91c[0x2b],0x20,0);
  uStack_40 = CONCAT13(uStack_40._3_1_,0x220000);
  uStack_40 = CONCAT22(uStack_40._2_2_,0x2222);
  func_0x0c4c8cb8(puRam2010f91c[0x2b],uStack_40,0);
  func_0x0c4c83f8(puRam2010f91c[0x2b],0xff,0);
  func_0x0c4c9188(puRam2010f91c[0x2b],3,0xffffffee,9);
  uVar10 = puRam2010f91c[0x2b];
  uVar3 = FUN_0c125c38(0x2cb938b0);
  func_0x0c4c9490(uVar10,uVar3);
  uStack_3c = CONCAT13(uStack_3c._3_1_,0x270000);
  uStack_3c = CONCAT22(uStack_3c._2_2_,0x7af7);
  func_0x0c4c8a70(puRam2010f91c[0x2b],uStack_3c,0);
  FUN_0c3ff898(puRam2010f91c[0x2b],0x2010cef8,0xff,0);
  func_0x0c4c8bf8(puRam2010f91c[0x2b],3);
  func_0x0c4c8830(puRam2010f91c[0x2b],2,0);
  func_0x0c4c83f0(puRam2010f91c[0x2b],&UNK_0c4f9a31,7,0);
  func_0x0c4c8960(puRam2010f91c[0x2b],2);
  TEXT_LOWER(puRam2010f91c[0x2b]);
  func_0x0c4c93c0(param_2,0x15,0);
  bt_send_next_file(param_3,&uStack_38);
  FUN_0c131664(auStack_30);
  iRam2010f914 = FUN_0c134990(auStack_30);
  puRam2010f918 = &uStack_38;
  FUN_0c130d20(6,0x2cb942b4,0x2cb93db8,0x2cd1e550,(int)cStack_35,(int)cStack_36,uStack_38);
  iVar4 = FUN_0c42fd5c(*puRam2010f918,(int)(char)puRam2010f918[1],
                       (int)*(char *)((int)puRam2010f918 + 3));
  iVar5 = FUN_0c42fd5c(*(int *)(iRam2010f914 + 0x14) + 0x76c,*(int *)(iRam2010f914 + 0x10) + 1,
                       *(undefined4 *)(iRam2010f914 + 0xc));
  uVar1 = *puRam2010f918;
  if ((uint)uVar1 == *(int *)(iRam2010f914 + 0x14) + 0x76cU) {
    iVar6 = (int)(char)puRam2010f918[1];
    if (iVar6 != *(int *)(iRam2010f914 + 0x10) + 1) goto LAB_0c439940;
    iVar8 = (int)*(char *)((int)puRam2010f918 + 3);
    iVar5 = *(int *)(iRam2010f914 + 0xc) - iVar5;
    if ((iVar5 <= iVar8) && (iVar8 <= iVar5 + 6)) {
      cVar2 = (char)*(int *)(iRam2010f914 + 0xc);
      iVar8 = (int)cVar2;
      *(char *)((int)puRam2010f918 + 3) = cVar2;
      goto LAB_0c439950;
    }
    iVar4 = iVar8 - iVar4;
    if (0 < iVar4) {
      if (iVar8 <= iVar4 + 6) {
        iVar8 = (int)(char)iVar4;
        *(char *)((int)puRam2010f918 + 3) = (char)iVar4;
      }
      goto LAB_0c439950;
    }
  }
  else {
    iVar6 = (int)(char)puRam2010f918[1];
LAB_0c439940:
    if (iVar4 < *(char *)((int)puRam2010f918 + 3)) {
      cVar2 = *(char *)((int)puRam2010f918 + 3) - (char)iVar4;
      iVar8 = (int)cVar2;
      *(char *)((int)puRam2010f918 + 3) = cVar2;
      goto LAB_0c439950;
    }
  }
  iVar8 = 1;
  *(undefined1 *)((int)puRam2010f918 + 3) = 1;
LAB_0c439950:
  FUN_0c437ae8((uint)uVar1,iVar6,iVar8);
  iRam2010f30c = (int)*(char *)((int)puRam2010f918 + 3);
  uRam2010f308 = 1;
  FUN_0c436bf0();
  FUN_0c439544();
  return;
}


