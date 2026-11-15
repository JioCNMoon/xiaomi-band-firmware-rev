//  @ 0xc21ca2c  (thumb)

void FUN_0c21ca2c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [12];
  
  iVar1 = FUN_0c217df4(0x200cae1c);
  if (iVar1 != 0) {
    func_0x0c1dbae8(param_1);
    func_0x0c06b0e8(6,0x2c69aff2,0x2c6c9139,0x2c69bb26);
    return;
  }
  func_0x0c06b0e8(6,0x2c69b007,0x2c6c9139,0x2c69bb26);
  iVar1 = *(int *)(param_1 + 0xc);
  if ((iVar1 != 0) && (iVar2 = func_0x0c1ba6d8(iVar1), iVar2 != 0)) {
    uVar5 = *(uint *)(*(int *)(iVar1 + 8) + 4);
    if (iRam200cade8 == 0) {
      if (uVar5 == 0) {
        uVar4 = 0x2c69b031;
      }
      else {
        iVar1 = func_0x0c1c073c(iVar1);
        if (*(int *)(*(int *)(iVar1 + 8) + 4) != 0) {
          iVar1 = func_0x0c1c073c(iVar1,0);
          if ((*(int *)(iVar1 + 0x10) == 0x3821) && (bRam200caea8 == 0)) {
            func_0x0c3dcf68(iVar1,1);
            func_0x0c3dd1dc(iVar1);
            bRam200caea8 = 1;
          }
          goto LAB_0c21caa4;
        }
        uVar4 = 0x2c69b01e;
      }
      func_0x0c06b0e8(6,uVar4,0x2c6c9139,0x2c69bb26);
    }
    else {
      func_0x0c1ba580(auStack_38,iVar1 + 0x14);
      for (bVar7 = 0; uVar6 = (uint)bVar7, uVar6 < uVar5; bVar7 = bVar7 + 1) {
        iVar2 = func_0x0c1c073c(iVar1,uVar6);
        func_0x0c1ba580(auStack_40,iVar2 + 0x14);
        if (*(int *)(*(int *)(iVar2 + 8) + 4) == 0) {
          func_0x0c06b0e8(6,0x2c69b01e,0x2c6c9139,0x2c69bb26);
        }
        else {
          iVar3 = func_0x0c1c073c(iVar2,0);
          if (iVar3 != 0) {
            if ((uVar6 == 0) && (*(int *)(iVar2 + 0x1c) << 0x1f < 0)) {
              if (bRam200caea8 != 0) {
                func_0x0c3dcf68(iVar3,0);
                bRam200caea8 = bVar7;
              }
            }
            else {
              iVar2 = func_0x0c1d7a44(auStack_30,auStack_40,auStack_38);
              if (iVar2 == 0) {
                if (*(char *)(uVar6 + 0x200caea8) != '\0') {
                  func_0x0c3dcf68(iVar3,0);
                  *(undefined1 *)(uVar6 + 0x200caea8) = 0;
                }
              }
              else if (*(char *)(uVar6 + 0x200caea8) == '\0') {
                func_0x0c3dcf68(iVar3,1);
                func_0x0c3dd1dc(iVar3);
                *(undefined1 *)(uVar6 + 0x200caea8) = 1;
              }
            }
          }
        }
      }
      func_0x0c3b466c(0x130007,0);
    }
  }
LAB_0c21caa4:
  func_0x0c1d8698(param_1);
  uRam200cad6c = 0;
  return;
}


