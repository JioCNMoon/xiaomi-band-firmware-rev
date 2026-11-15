// stringVlArr @ 0xc244974  (thumb)

void stringVlArr(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int aiStack_68 [6];
  undefined4 uStack_50;
  undefined1 auStack_4c [20];
  int iStack_38;
  
  func_0x0c070790();
  if (param_2 == 0) {
    if (-1 < iRam200cbfbc) {
      if (iRam200cbfbc == 0) {
        uVar3 = 0x2c6aa77f;
      }
      else {
        iVar2 = -(iRam200cbfbc * 4 + 7U & 0xfffffff8);
        puVar1 = (undefined4 *)((int)aiStack_68 + iVar2 + 8);
        iVar5 = 0;
        aiStack_68[3] = 0;
        do {
          iVar6 = aiStack_68[3] * 0xc;
          iVar4 = iRam200cbfc0 + iVar6;
          uVar3 = *(undefined4 *)(iVar4 + 4);
          aiStack_68[2] = *(int *)(iVar4 + 8);
          aiStack_68[5] = 0;
          uStack_50 = 0;
          iVar4 = styleVlArr(uVar3,aiStack_68 + 5);
          if ((iVar4 == 0) && ((char)uStack_50 != '\0')) {
            *(undefined4 *)((int)aiStack_68 + iVar2) = uVar3;
            func_0x0c06b0e8(6,0x2c6aa79c,0x2c6a600e,0x2c6aba01);
          }
          else {
            func_0x0c4349c0(auStack_4c,0,0x24);
            iVar4 = func_0x0c2f01ec(uVar3,auStack_4c);
            if (iVar4 != 0) {
              *(undefined4 *)((int)aiStack_68 + iVar2) = uVar3;
              func_0x0c06b0e8(4,0x2c6aa7c4,0x2c6a600e,0x2c6aba01);
            }
            if (iStack_38 < aiStack_68[2]) {
              puVar1[iVar5] = *(undefined4 *)(iRam200cbfc0 + iVar6);
              iVar5 = iVar5 + 1;
            }
          }
          aiStack_68[3] = aiStack_68[3] + 1;
        } while (aiStack_68[3] < iRam200cbfbc);
        if (iVar5 != 0) {
          uRam200cbfcc = 0;
          *(int *)((int)aiStack_68 + iVar2) = iVar5;
          *(undefined4 *)((int)aiStack_68 + iVar2 + 4) = *puVar1;
          func_0x0c06b0e8(6,0x2c6aa806,0x2c6a600e,0x2c6ab9cd);
          uVar7 = CONCAT44(uRam200c8d8c,iRam200cbb88);
          if (iRam200cbb88 == 0) {
            uVar7 = func_0x0c064b8a(0x2c6a6091,0x110,0);
          }
          puRam200a4958 = &UNK_0c2c5219;
          *(undefined4 *)((int)aiStack_68 + iVar2) = 0x200a4948;
          func_0x0c472920((int)uVar7 + 8,(int)((ulonglong)uVar7 >> 0x20),puVar1,iVar5);
          puRam200cbfc8 = &UNK_0c2c4905;
          return;
        }
        uVar3 = 0x2c6aa7e8;
      }
      func_0x0c06b0e8(6,uVar3,0x2c6a600e,0x2c6aba01);
      FUN_0c23e800();
      FUN_0c2448c8();
      return;
    }
  }
  else {
    func_0x0c06b0e8(3,0x2c6aa767,0x2c6a600e,0x2c6aba01);
  }
  FUN_0c23e800();
  return;
}


