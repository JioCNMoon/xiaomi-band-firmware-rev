/* min_picker @ 0xc0ddb58 */

undefined4 min_picker(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;
  int unaff_r4;
  int *piVar5;
  int *unaff_r5;
  int iVar6;
  int unaff_r6;
  int unaff_r7;
  
  do {
    *(undefined1 *)(*(int *)(unaff_r4 + 8) + 9) = param_3;
    func_0x0c16112e(*(undefined4 *)(unaff_r4 + 8));
    uVar4 = *(ushort *)((int)unaff_r5 + -10);
    iVar6 = unaff_r6;
    while( true ) {
      do {
        piVar5 = unaff_r5;
        cVar1 = *(char *)(unaff_r4 + 0x1c);
        if ((uVar4 & 1) == 0) {
          if (cVar1 == -1) {
            **(undefined1 **)(unaff_r4 + 8) = (char)**(undefined4 **)(unaff_r4 + 4);
            *(char *)(*(int *)(unaff_r4 + 8) + 1) =
                 (char)*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4);
            *(undefined4 *)(*(int *)(unaff_r4 + 8) + 4) =
                 *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8);
            *(undefined1 *)(*(int *)(unaff_r4 + 8) + 9) =
                 *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0xd);
            iVar3 = func_0x0c161136(*(undefined4 *)(unaff_r4 + 8),(short)piVar5[-3],piVar5[-2],
                                    (short)piVar5[-1]);
            uVar2 = uRam0c0ddb9c;
          }
          else {
            iVar3 = func_0x0c16112a(cVar1,(short)piVar5[-3],piVar5[-2],piVar5[-1]);
            uVar2 = uRam0c0ddb9c;
          }
        }
        else if (cVar1 == -1) {
          **(undefined1 **)(unaff_r4 + 8) = (char)**(undefined4 **)(unaff_r4 + 4);
          *(char *)(*(int *)(unaff_r4 + 8) + 1) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4);
          *(undefined4 *)(*(int *)(unaff_r4 + 8) + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8);
          *(undefined1 *)(*(int *)(unaff_r4 + 8) + 9) =
               *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0xd);
          iVar3 = func_0x0c16113a(*(undefined4 *)(unaff_r4 + 8),(short)piVar5[-3],piVar5[-2],
                                  (short)piVar5[-1]);
          uVar2 = uRam0c0ddb9c;
        }
        else {
          iVar3 = func_0x0c161126(cVar1,(short)piVar5[-3],piVar5[-2],piVar5[-1]);
          uVar2 = uRam0c0ddb9c;
        }
        uRam0c0ddb9c = uVar2;
        if (iVar3 != 0) {
          func_0x0c130d74(3,uRam0c0ddba4,uRam0c0ddba0);
          func_0x0c0e7a08(uRam0c0ddb9c);
          func_0x0c147124();
          return 0xffffffff;
        }
        unaff_r6 = iVar6 + -1;
        unaff_r5 = piVar5 + 4;
        if (iVar6 == 0) {
          *(undefined4 *)(unaff_r7 + 4) = 0;
          func_0x0c0e7a08(uVar2);
          func_0x0c147124();
          return *(undefined4 *)(unaff_r7 + 4);
        }
        uVar4 = *(ushort *)((int)piVar5 + 6);
        iVar6 = unaff_r6;
      } while (((*(undefined4 **)(unaff_r4 + 4))[2] == *piVar5) || (*piVar5 == 0));
      if (*(char *)(unaff_r4 + 0x1c) == -1) {
        **(undefined1 **)(unaff_r4 + 8) = (char)**(undefined4 **)(unaff_r4 + 4);
        *(char *)(*(int *)(unaff_r4 + 8) + 1) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4);
        *(undefined4 *)(*(int *)(unaff_r4 + 8) + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8);
        *(undefined1 *)(*(int *)(unaff_r4 + 8) + 9) = *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0xd);
        func_0x0c161132(*(undefined4 *)(unaff_r4 + 8));
      }
      else {
        func_0x0c161122();
      }
      *(int *)(*(int *)(unaff_r4 + 4) + 8) = *piVar5;
      if (*(char *)(unaff_r4 + 0x1c) == -1) break;
      func_0x0c1610fa(*(char *)(unaff_r4 + 0x1c),(*(undefined4 **)(unaff_r4 + 4))[2]);
      uVar4 = *(ushort *)((int)piVar5 + 6);
    }
    **(undefined1 **)(unaff_r4 + 8) = (char)**(undefined4 **)(unaff_r4 + 4);
    *(char *)(*(int *)(unaff_r4 + 8) + 1) = (char)*(undefined4 *)(*(int *)(unaff_r4 + 4) + 4);
    *(undefined4 *)(*(int *)(unaff_r4 + 8) + 4) = *(undefined4 *)(*(int *)(unaff_r4 + 4) + 8);
    param_3 = *(undefined1 *)(*(int *)(unaff_r4 + 4) + 0xd);
  } while( true );
}

