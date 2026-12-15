// FUN_0c5e5678 @ 0xc5e5678  (thumb)

uint FUN_0c5e5678(int param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  uStack_34 = 0;
  FUN_0ca61a5c(1,&uStack_40);
  iVar5 = iRam20104da8;
  uVar2 = iStack_38 * 0x431bde83;
  uVar7 = iStack_38 / 1000000;
  iVar6 = uStack_40 * 1000 + uVar7;
  iVar4 = ((iStack_3c +
           ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
            (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
          ((int)uVar7 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar7);
  cVar1 = *param_2;
  if (cVar1 == '\x04') {
    if (cRam20104dac == '\0') {
      *(undefined4 *)(iRam20104da8 + 0x1b4) = *(undefined4 *)(param_2 + 8);
      FUN_0c5e55b8(iVar5,param_2);
      FUN_0c54f0a8(param_1,0x2cdbc2ac,0,0,0);
      FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc3e6c8,0x2cc3e42c,*(undefined4 *)(param_2 + 8),
                   *(undefined4 *)(iRam20104da8 + 0x1b8));
    }
    cRam20104dac = 1;
    uRam20104db8 = 1;
    uRam20104dad = 0;
    FUN_0caffd7c(*(undefined4 *)(param_1 + 0x180),iVar4,2,0,iVar6,iVar4);
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    uVar2 = iStack_38 / 1000000;
    iVar5 = uStack_40 * 1000 + uVar2;
    FUN_0c5a24ac(param_1,0,0x2cc3e6f0,iVar5,iVar5,
                 ((iStack_3c +
                  ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar2),iVar6,iVar4,0,
                 0xbff00000,0,0xbff00000,0,0xbff00000,0,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,
                 0xffffffff,2);
    uVar2 = FUN_0cafff90(*(undefined4 *)(param_1 + 0x180),iVar4,2,0,iVar6,iVar4);
    return uVar2;
  }
  if (cVar1 == '\x06') {
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    uVar2 = iStack_38 / 1000000;
    iVar5 = uStack_40 * 1000 + uVar2;
    FUN_0c5a24ac(param_1,0,0x2cc3e6f0,iVar5,iVar5,
                 ((iStack_3c +
                  ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar2),0,0,0,0xbff00000,0,
                 0xbff00000,0,0xbff00000,0,0,0,0xbff00000,0,0xbff00000,0,0xbff00000,0xffffffff,1);
    uVar2 = FUN_0cafff90(*(undefined4 *)(param_1 + 0x180),iVar4,1,0,iVar6,iVar4);
    return uVar2;
  }
  if (cVar1 == '\x05') {
    if (cRam20104dac == '\x01') {
      cRam20104dac = '\x02';
    }
    *(undefined4 *)(iRam20104da8 + 0x1b8) = *(undefined4 *)(param_2 + 8);
    uStack_40 = 0;
    iStack_3c = 0;
    iStack_38 = 0;
    uStack_34 = 0;
    FUN_0ca61a5c(1,&uStack_40);
    uVar2 = iStack_38 / 1000000;
    iVar5 = uStack_40 * 1000 + uVar2;
    FUN_0c5a24ac(param_1,0,0x2cc3e5e8,iVar5,iVar5,
                 ((iStack_3c +
                  ((((iStack_3c << 5 | uStack_40 >> 0x1b) - iStack_3c) -
                   (uint)(uStack_40 * 0x20 < uStack_40)) * 4 | uStack_40 * 0x1f >> 0x1e) +
                  (uint)CARRY4(uStack_40 * 0x7c,uStack_40)) * 8 | uStack_40 * 0x7d >> 0x1d) +
                 ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_40 * 1000,uVar2),0,0xbff0000000000000,
                 0xbff0000000000000,0xbff0000000000000,0,0xbff0000000000000,0xbff0000000000000,
                 0xbff0000000000000,0xffffffff,0);
    uVar2 = FUN_0cafff90(*(undefined4 *)(param_1 + 0x180),iVar4,0,0,iVar6,iVar4);
    iStack_3c = CONCAT31(iStack_3c._1_3_,param_2[0x11]);
    if (param_2[0x11] == '\x01') {
      uVar7 = (uint)uRam2ce0a76c;
      uStack_40 = CONCAT31(uStack_40._1_3_,4);
      uVar2 = FUN_0c287554(*(undefined4 *)(iRam20104da8 + 0x18c),&uStack_40,uVar7);
      if (uVar2 != uVar7) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        uVar2 = FUN_0ca4ef40(3,0,0x2cc3e724,0x2cc3e42c,0xffffffff,*puVar3);
      }
    }
  }
  return uVar2;
}


