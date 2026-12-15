// FUN_0cab5144 @ 0xcab5144  (thumb)

void FUN_0cab5144(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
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
    iVar1 = FUN_0caaf2b4(0x2cd09430);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd09574,0x2ce46bd4,param_1);
    return;
  }
  iVar8 = *(int *)(iVar1 + 0x3c);
  iVar7 = iVar1 + 0x3c;
  if (iVar8 == 0) {
    iVar1 = FUN_0caaf2b4(0x2cd09430);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c1e805c(0x2cd09464,0x2d9,param_1);
    return;
  }
  iVar2 = FUN_0caab688(iVar7);
  uVar3 = FUN_0caaf2b4(0x2cd09430);
  if (3 < uVar3) {
    FUN_0c1e805c(0x2cd095a0,0x2ce46bd4,iVar2,param_3);
  }
  if (iVar2 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar2 = FUN_0caaf2b4(0x2cd09430);
      if (iVar2 != 0) {
        FUN_0c1e805c(0x2cd09614,param_3);
      }
    }
    else {
      FUN_0caab76c(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar4 = (undefined1 *)FUN_0caaaf34(1);
      if (puVar4 == (undefined1 *)0x0) {
        iVar2 = FUN_0caaf2b4(0x2cd09430);
        if (iVar2 != 0) {
          FUN_0c1e805c(0x2cd09640);
        }
        uStack_71 = 100;
        goto LAB_0cab51b2;
      }
      iVar2 = FUN_0c1e7f70(auStack_68,&uStack_73);
      if (iVar2 == 0) {
        iVar2 = FUN_0c1e7edc(auStack_48,&uStack_72);
        if (iVar2 == 0) {
          *puVar4 = 1;
          func_0x0cbbb0c0(*(undefined4 *)(puVar4 + 4),auStack_68);
          iVar2 = FUN_0c1e7218(&uStack_70);
          if (iVar2 == 0) {
            FUN_0ca46938(*(undefined4 *)(puVar4 + 8),0x12,0x2cd0971c,uStack_6b,uStack_6c,uStack_6d,
                         uStack_6e,uStack_6f,uStack_70);
            func_0x0cbbb0c0(*(undefined4 *)(puVar4 + 0xc),auStack_48);
            cVar6 = cRam200cebe3;
            if (cRam200cebe3 != '\x01') {
              if (cRam200cebe3 == '\x04') {
                cVar6 = '\x03';
              }
              else {
                cVar6 = '\0';
              }
            }
            puVar4[0x10] = cVar6;
            FUN_0c1e7860(iVar8 + 0x18,0x10);
            func_0x0cbbb388(*(undefined2 **)(puVar4 + 0x14) + 1,iVar8 + 0x18,
                            **(undefined2 **)(puVar4 + 0x14));
            func_0x0cbbb388(*(undefined4 *)(puVar4 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar4 + 0x18) + param_3) = 0;
            FUN_0caaac50(param_1,0x11,0xc,puVar4);
            FUN_0caab004(puVar4);
            FUN_0caab5e0(iVar7,3);
            return;
          }
          iVar5 = FUN_0caaf2b4(0x2cd09430);
          if (iVar5 != 0) {
            FUN_0c1e805c(0x2cd096e4,iVar2);
          }
        }
        else {
          iVar5 = FUN_0caaf2b4(0x2cd09430);
          if (iVar5 != 0) {
            FUN_0c1e805c(0x2cd096ac,iVar2);
          }
        }
      }
      else {
        iVar5 = FUN_0caaf2b4(0x2cd09430);
        if (iVar5 != 0) {
          FUN_0c1e805c(0x2cd09674,iVar2);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar5 = FUN_0caaf2b4(0x2cd09430);
    if (iVar5 != 0) {
      FUN_0c1e805c(0x2cd095d8,2,iVar2);
    }
    uStack_71 = 8;
  }
LAB_0cab51b2:
  FUN_0caaac50(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x5c) = 8;
  FUN_0caab6f4(iVar7,4);
  FUN_0caab6bc(iVar7);
  FUN_0caab584(iVar7,0);
  if (*(int *)(iVar8 + 0xb8) != 0) {
    FUN_0c914ef4();
    *(undefined4 *)(iVar8 + 0xb8) = 0;
  }
  return;
}


