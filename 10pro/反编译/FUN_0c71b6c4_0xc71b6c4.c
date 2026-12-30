// FUN_0c71b6c4 @ 0xc71b6c4  (thumb)

void FUN_0c71b6c4(undefined4 param_1,undefined4 param_2,int param_3)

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
  
  func_0x0c4c8980(auStack_68,0,0x20);
  func_0x0c4c8980(auStack_48,0,0x20);
  iVar1 = FUN_0c717e94(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c714708(0x2cc24c84);
    if (iVar1 == 0) {
      return;
    }
    FUN_0c6427d0(0x2cc24cd4,0x2cd9e810,param_1);
    return;
  }
  iVar7 = iVar1 + 0x3c;
  iVar8 = *(int *)(iVar1 + 0x3c);
  iVar2 = FUN_0c710e70(iVar7);
  uVar3 = FUN_0c714708(0x2cc24c84);
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc24d00,0x2cd9e810,iVar2,param_3);
  }
  if (iVar2 == 2) {
    if ((param_3 == 0) || (0x1f < param_3)) {
      iVar2 = FUN_0c714708(0x2cc24c84);
      if (iVar2 != 0) {
        FUN_0c6427d0(0x2cc24d78,param_3);
      }
    }
    else {
      FUN_0c710f40(iVar8,15000);
      uStack_73 = 0x20;
      uStack_72 = 0x20;
      puVar4 = (undefined1 *)FUN_0c71071c(0);
      if (puVar4 == (undefined1 *)0x0) {
        iVar2 = FUN_0c714708(0x2cc24c84);
        if (iVar2 != 0) {
          FUN_0c6427d0(0x2cc24da4);
        }
        uStack_71 = 100;
        goto LAB_0c71b824;
      }
      iVar2 = FUN_0c642744(auStack_68,&uStack_73);
      if (iVar2 == 0) {
        iVar2 = FUN_0c6426d0(auStack_48,&uStack_72);
        if (iVar2 == 0) {
          *puVar4 = 2;
          func_0x0c4c7f10(*(undefined4 *)(puVar4 + 4),auStack_68);
          iVar2 = FUN_0c641c70(&uStack_70);
          if (iVar2 == 0) {
            FUN_0c12a8bc(*(undefined4 *)(puVar4 + 8),0x12,0x2cc24390,uStack_6b,uStack_6c,uStack_6d,uStack_6e,
               uStack_6f,uStack_70);
            func_0x0c4c7f10(*(undefined4 *)(puVar4 + 0xc),auStack_48);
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
            uVar3 = FUN_0c714708(0x2cc24c84);
            if (3 < uVar3) {
              uVar5 = 0x2cc24ccc;
              if (*(char *)(iVar8 + 0x11c) == '\x02') {
                uVar5 = 0x2cc24cbc;
              }
              FUN_0c6427d0(0x2cc24e84,*(char *)(iVar8 + 0x11c),uVar5);
            }
            func_0x0c4c8db0(*(undefined4 *)(puVar4 + 0x18),param_2,param_3);
            *(undefined1 *)(*(int *)(puVar4 + 0x18) + param_3) = 0;
            FUN_0c710448(param_1,0x11,0xc,puVar4);
            factory_sync(puVar4);
            FUN_0c710dc8(iVar7,3);
            return;
          }
          iVar8 = FUN_0c714708(0x2cc24c84);
          if (iVar8 != 0) {
            FUN_0c6427d0(0x2cc24e4c,iVar2);
          }
        }
        else {
          iVar8 = FUN_0c714708(0x2cc24c84);
          if (iVar8 != 0) {
            FUN_0c6427d0(0x2cc24e14,iVar2);
          }
        }
      }
      else {
        iVar8 = FUN_0c714708(0x2cc24c84);
        if (iVar8 != 0) {
          FUN_0c6427d0(0x2cc24dd8,iVar2);
        }
      }
    }
    uStack_71 = 2;
  }
  else {
    iVar8 = FUN_0c714708(0x2cc24c84);
    if (iVar8 != 0) {
      FUN_0c6427d0(0x2cc24d3c,2,iVar2);
    }
    uStack_71 = 8;
  }
LAB_0c71b824:
  FUN_0c710448(param_1,0x11,3,&uStack_71);
  *(undefined1 *)(iVar1 + 0x5c) = 8;
  FUN_0c710edc(iVar7,4);
  FUN_0c710ea4(iVar7);
  return;
}


