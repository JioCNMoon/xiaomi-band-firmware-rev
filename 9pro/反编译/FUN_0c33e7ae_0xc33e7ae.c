// FUN_0c33e7ae @ 0xc33e7ae  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c33e7ae(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  iStack0000000c = param_4;
  iVar2 = FUN_0c3413d0(7);
  if (iVar2 != 0) {
    FUN_0c06b0e8(7,0x2c6fb498);
  }
  iVar2 = iStack0000000c;
  iVar3 = iStack0000000c;
  if (iStack0000000c != 0) {
    iVar7 = *(byte *)(iStack0000000c + 6) + 7;
    iVar3 = FUN_0c071170(iVar7);
    func_0x0c4349f0(iVar3,iVar2,iVar7);
  }
  iVar2 = FUN_0c323de0(&UNK_0c3a772d,iVar3);
  if (iVar2 == 0) {
    iVar2 = in_stack_00000010;
    if (in_stack_00000010 != 0) {
      iVar2 = FUN_0c071170(0xc);
      func_0x0c4349f0(iVar2,in_stack_00000010,0xc);
    }
    iVar2 = FUN_0c323de0(&UNK_0c3a7711,iVar2);
    if (iVar2 == 0) {
      iVar2 = FUN_0c323de0(&UNK_0c3a7e29,0);
      if (iVar2 == 0) {
        uStack_2c = uStack00000000;
        uStack_28 = uStack00000004;
        uStack_24 = uStack00000008;
        iStack_20 = iStack0000000c;
        iStack_1c = in_stack_00000010;
        uStack_18 = in_stack_00000014;
        uStack_14 = in_stack_00000018;
        puVar4 = (undefined4 *)FUN_0c071170(0x1c);
        if (puVar4 == (undefined4 *)0x0) {
          iVar2 = FUN_0c3413d0(3);
          if (iVar2 != 0) {
            FUN_0c06b0e8(3,_FUN_0c33e974);
          }
        }
        else {
          func_0x0c4349f0(puVar4,&uStack_2c,0x1c);
          cVar6 = '\x01';
          iVar2 = iRam200ad424;
          do {
            while( true ) {
              if (iVar2 == 0x200ad420) {
                *(char *)(puVar4 + 2) = cVar6;
                *puVar4 = puRam200ad420;
                puVar4[1] = 0x200ad420;
                puVar1 = (undefined4 *)((int)puRam200ad420 + 4);
                puRam200ad420 = puVar4;
                *puVar1 = puVar4;
                cVar6 = *(char *)(puVar4 + 2);
                if (cVar6 != '\0') {
                  iVar2 = FUN_0c339a68(cVar6);
                  if (iVar2 != 0) {
                    uVar5 = FUN_0c427888(1,cVar6);
                    __get_element_by_id(9,uVar5,0xc);
                    iVar2 = FUN_0c3413d0(7);
                    if (iVar2 != 0) {
                      FUN_0c06b0e8(7,_FUN_0c33e984);
                      return 0;
                    }
                    return 0;
                  }
                  iVar2 = FUN_0c3413d0(3);
                  if (iVar2 == 0) {
                    return 0xffffffff;
                  }
                  FUN_0c06b0e8(3,0x2c6fb625);
                  return 0xffffffff;
                }
                goto LAB_0c33e894;
              }
              if (*(char *)(iVar2 + 8) == cVar6) break;
              iVar2 = *(int *)(iVar2 + 4);
            }
            cVar6 = cVar6 + '\x01';
            iVar2 = iRam200ad424;
          } while (cVar6 != '@');
          iVar2 = FUN_0c3413d0(3);
          if (iVar2 != 0) {
            FUN_0c06b0e8(3,_FUN_0c33e988);
          }
          *(undefined1 *)(puVar4 + 2) = 0;
          iVar2 = FUN_0c3413d0(3);
          if (iVar2 != 0) {
            FUN_0c06b0e8(3,_FUN_0c33e98c,0);
          }
          FUN_0c070790(puVar4);
        }
LAB_0c33e894:
        iVar2 = FUN_0c3413d0(3);
        if (iVar2 == 0) {
          return 0xffffffff;
        }
        iVar2 = 0;
        uVar5 = _getComputedStyle;
        goto LAB_0c33e810;
      }
      iVar3 = FUN_0c3413d0(3);
      uVar5 = _FUN_0c33e970;
    }
    else {
      iVar3 = FUN_0c3413d0(3);
      uVar5 = _FUN_0c33e968;
    }
    if (iVar3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    iVar3 = FUN_0c3413d0(3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    uVar5 = 0x2c6fb4da;
  }
LAB_0c33e810:
  FUN_0c06b0e8(3,uVar5,iVar2);
  return 0xffffffff;
}


