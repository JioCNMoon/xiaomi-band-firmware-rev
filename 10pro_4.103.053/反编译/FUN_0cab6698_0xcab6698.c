// FUN_0cab6698 @ 0xcab6698  (thumb)

void FUN_0cab6698(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined1 uStack_73;
  undefined1 uStack_72;
  undefined1 uStack_71;
  undefined1 uStack_70;
  undefined1 uStack_6f;
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined1 uStack_6b;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [36];
  
  func_0x0cbbb510(auStack_68,0,0x20);
  func_0x0cbbb510(auStack_48,0,0x20);
  iVar1 = FUN_0cab2c14(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd0a010);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd0a058,0x2ce46c60,param_1);
    return;
  }
  iVar7 = iVar1 + 0x3c;
  iVar8 = *(int *)(iVar1 + 0x3c);
  iVar2 = FUN_0caab688(iVar7);
  uVar3 = FUN_0caaf2b4(0x2cd0a010);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd0a084,0x2ce46c60,iVar2,param_3);
  }
  if (iVar2 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar2 = FUN_0caaf2b4(0x2cd0a010);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd0a0fc,param_3);
      }
    }
    else {
      FUN_0caab76c(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar4 = (undefined1 *)FUN_0caaaf34(0);
      if (puVar4 == (undefined1 *)0x0) {
        iVar2 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd0a128);
        }
        uStack_71 = 100;
        goto LAB_0cab67f8;
      }
      iVar2 = FUN_0c1e7f70(auStack_68,&uStack_73);
      if (iVar2 == 0) {
        iVar2 = FUN_0c1e7edc(auStack_48,&uStack_72);
        if (iVar2 == 0) {
          *puVar4 = 2;
          func_0x0cbbb0c0(*(undefined4 *)(puVar4 + 4),auStack_68);
          iVar2 = FUN_0c1e7218(&uStack_70);
          if (iVar2 == 0) {
            FUN_0ca46938(*(undefined4 *)(puVar4 + 8),0x12,0x2cd0971c,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            func_0x0cbbb0c0(*(undefined4 *)(puVar4 + 0xc),auStack_48);
            cVar6 = *(char *)(iVar8 + 0x11c);
            if (cVar6 != '\x02') {
              if (cVar6 == '\x04') {
                cVar6 = '\x03';
              }
              else {
                cVar6 = '\0';
              }
            }
            puVar4[0x10] = cVar6;
            uVar3 = FUN_0caaf2b4(0x2cd0a010);
            if (3 < uVar3) {
              uVar5 = 0x2cccda60;
              if (*(char *)(iVar8 + 0x11c) == '\x02') {
                uVar5 = 0x2cd0a048;
              }
              FUN_0c1e805c(0x2cd0a208,*(char *)(iVar8 + 0x11c),uVar5);
            }
            func_0x0cbbb388(*(undefined4 *)(puVar4 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar4 + 0x18) + param_3) = 0;
            FUN_0caaac50(param_1,0x11,0xc,puVar4);
            FUN_0caab004(puVar4);
            FUN_0caab5e0(iVar7,3);
            return;
          }
          iVar8 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar8 != 0) {
            FUN_0c1e805c(0x2cd0a1d0,iVar2);
          }
        }
        else {
          iVar8 = FUN_0caaf2b4(0x2cd0a010);
          if (iVar8 != 0) {
            FUN_0c1e805c(0x2cd0a198,iVar2);
          }
        }
      }
      else {
        iVar8 = FUN_0caaf2b4(0x2cd0a010);
        if (iVar8 != 0) {
          FUN_0c1e805c(0x2cd0a15c,iVar2);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar8 = FUN_0caaf2b4(0x2cd0a010);
    if (iVar8 != 0) {
      FUN_0c1e805c(0x2cd0a0c0,2,iVar2);
    }
    uStack_71 = 8;
  }
LAB_0cab67f8:
  FUN_0caaac50(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x5c) = 8;
  FUN_0caab6f4(iVar7,4);
  FUN_0caab6bc(iVar7);
  return;
}


