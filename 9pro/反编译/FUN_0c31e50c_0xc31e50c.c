//  @ 0xc31e50c  (thumb)

void FUN_0c31e50c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  short sVar1;
  ushort uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  ushort *unaff_r8;
  undefined4 *unaff_r9;
  int *unaff_r10;
  
  do {
    func_0x0c46a32c(param_4,param_2,param_3);
    iVar8 = *(int *)(*(int *)(unaff_r7 + 4) + -8);
    param_3 = unaff_r10;
    while (iVar8 == 0) {
      if (*param_3 == 0) {
        func_0x0c070790(param_3 + -1);
      }
      else {
        func_0x0c30e976();
        uVar5 = func_0x0c46a386(*param_3);
        uVar6 = uVar5;
        if (uVar5 < 0x100) {
          uVar6 = uVar5 + 2;
        }
        uVar2 = (ushort)uVar6;
        if (0xff < uVar5) {
          uVar2 = uVar2 + 3;
        }
        unaff_r4 = uVar2 + unaff_r4 & 0xffff;
      }
      unaff_r9 = (undefined4 *)unaff_r9[-2];
      if (unaff_r9 == (undefined4 *)0x0) {
        func_0x0c30e936(unaff_r7 + 0x20);
        uVar2 = func_0x0c317498();
        *unaff_r8 = uVar2;
        if (*(short *)(unaff_r7 + 0x14) == 0) {
          *(undefined2 *)(unaff_r7 + 0x16) = *(undefined2 *)(unaff_r7 + 0x12);
          puVar3 = (undefined1 *)
                   func_0x0c317bb6(7,*(undefined2 *)(unaff_r5 + 0x22),uVar2 + (byte)unaff_r8[6] + 3)
          ;
          *puVar3 = (char)(*unaff_r8 >> 8);
          puVar3[1] = (char)*unaff_r8;
          *(undefined1 **)(unaff_r7 + 0x28) = puVar3 + 2;
          *(undefined1 **)(unaff_r7 + 0x2c) = puVar3 + 2 + *unaff_r8;
          func_0x0c31a2ce(unaff_r7 + 0x28,unaff_r4,unaff_r7 + 0x16);
          while (puVar4 = (undefined4 *)func_0x0c30e9ca(unaff_r8 + 2), puVar4 != (undefined4 *)0x0)
          {
            uVar7 = func_0x0c46a386(*puVar4);
            func_0x0c31a2ce(unaff_r7 + 0x28,uVar7,unaff_r7 + 0x16);
            while (iVar8 = func_0x0c30e9ca(puVar4), iVar8 != 0) {
              *(int *)(unaff_r7 + 4) = iVar8;
              func_0x0c31767a(unaff_r7 + 0x28,iVar8,unaff_r7 + 0x16);
              func_0x0c070790(*(int *)(unaff_r7 + 4) + -4);
            }
            func_0x0c070790(puVar4 + -1);
          }
          func_0x0c317622(*(undefined4 *)(unaff_r7 + 0x28));
          func_0x0c46a3a0(puVar3,*(undefined2 *)(unaff_r5 + 0x1c));
        }
        else {
          while (iVar8 = func_0x0c30e9ca(unaff_r8 + 2), iVar8 != 0) {
            func_0x0c30e9e6();
            func_0x0c070790(iVar8 + -4);
          }
        }
        func_0x0c070790();
        sVar1 = *(short *)(unaff_r7 + 0x14);
        func_0x0c30e936();
        func_0x0c30e936(unaff_r6 + 0xc);
        func_0x0c070790();
        if ((sVar1 != 0) && (*(int *)(unaff_r5 + 0x14) == 0)) {
          puVar3 = (undefined1 *)func_0x0c317bb6(1,*(undefined4 *)(unaff_r7 + 8),2);
          *puVar3 = (char)((ushort)sVar1 >> 8);
          puVar3[1] = (char)sVar1;
          func_0x0c46a3a0(puVar3,*(undefined2 *)(unaff_r5 + 0x1c));
        }
        func_0x0c070790(*(undefined4 *)(unaff_r7 + 0xc));
        return;
      }
      param_3 = (int *)func_0x0c30e954(8);
      iVar8 = *(int *)(unaff_r6 + 0xc);
    }
    uVar7 = *unaff_r9;
    *(int *)(unaff_r7 + 4) = iVar8;
    puVar4 = (undefined4 *)func_0x0c3181dc(uVar7);
    param_4 = *(undefined4 *)(unaff_r7 + 4);
    param_2 = *puVar4;
    unaff_r10 = param_3;
  } while( true );
}


