// FUN_0c9bd450 @ 0xc9bd450  (thumb)

void FUN_0c9bd450(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined1 auStack_320 [256];
  undefined1 auStack_220 [516];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaece8,0x2cb8991c,0x2cdbc0e8);
    return;
  }
  iVar3 = *(int *)(iRam2013fe6c + 0x74);
  iVar5 = iRam2013fe6c + 0x70;
  do {
    if (iVar5 == iVar3) {
      uVar4 = 3;
LAB_0c9bd558:
      FUN_0c130d20(3,0x2ccaef30,0x2cb8991c,0x2cdbc0e8,uVar4);
      return;
    }
    iVar1 = func_0x0ca00a48(iVar3 + 8,param_1);
    if (iVar1 == 0) {
      uVar4 = (uint)*(byte *)(iVar3 + 0x88);
      if (uVar4 < 3) {
        iVar3 = FUN_0c9b8a34(param_1);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cbca38c,0x2cb8991c,0x2cdbc0e8);
        }
        else {
          puVar6 = (uint *)(uint)*(byte *)(iVar3 + 0x74);
          if ((puVar6 != (uint *)0x0) && (puVar6 = *(uint **)(iVar3 + 0x78), puVar6 != (uint *)0x0))
          {
            puVar6 = (uint *)*puVar6;
          }
          func_0x0ca00c08(auStack_320,0,0x100);
          FUN_0c12a8bc(auStack_320,0x100,0x2ccae458,*(undefined4 *)(uVar4 * 4 + 0x2013fe4c),param_1,0x2ccaecb8
            );
          iVar5 = FUN_0c124528(auStack_320);
          if (iVar5 == 0) {
            FUN_0c130d20(3,0x2cb89a54,0x2cb8991c,0x2cdbc0e8,auStack_320);
            FUN_0c9b77fc(iVar3);
          }
          else {
            while (iVar1 = FUN_0c124590(iVar5), iVar1 != 0) {
              while ((((*(char *)(iVar1 + 1) != '.' || (*(char *)(iVar1 + 2) != '\0')) &&
                      ((*(char *)(iVar1 + 1) != '.' ||
                       ((*(char *)(iVar1 + 2) != '.' || (*(char *)(iVar1 + 3) != '\0')))))) &&
                     ((puVar6 == (uint *)0x0 ||
                      (iVar2 = func_0x0ca00a48(iVar1 + 1,puVar6), iVar2 != 0))))) {
                func_0x0ca00c08(auStack_220,0,0x200);
                FUN_0c12a8bc(auStack_220,0x200,0x2cb5c644,auStack_320,iVar1 + 1);
                FUN_0c112444(auStack_220);
                iVar1 = FUN_0c124590(iVar5);
                if (iVar1 == 0) goto LAB_0c9bd540;
              }
            }
LAB_0c9bd540:
            FUN_0c124564(iVar5);
            FUN_0c9b77fc(iVar3);
          }
        }
        return;
      }
      goto LAB_0c9bd558;
    }
    iVar3 = *(int *)(iVar3 + 4);
  } while( true );
}


