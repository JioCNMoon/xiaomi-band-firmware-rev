//  @ 0xc3e2d9c  (thumb)

undefined4 FUN_0c3e2d9c(undefined4 param_1,undefined4 param_2,code *param_3,undefined4 param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uStack_34;
  char acStack_29 [5];
  
  puVar1 = (uint *)FUN_0c3de3ac();
  if (puVar1 == (uint *)0x0) {
    uVar3 = 0x2c752f2b;
  }
  else {
    uStack_34 = puVar1[1];
    if (uStack_34 != 0) {
      uVar4 = 0;
      do {
        if (*puVar1 <= uVar4) {
          func_0x0c27ab2c(puVar1);
          return 0;
        }
        uVar3 = *(undefined4 *)(uStack_34 + 8);
        iVar2 = wf_heap_get_image_resource(param_1,uVar3,acStack_29);
        if (iVar2 < 0) {
          uVar3 = 0x2c7577ba;
          goto LAB_0c3e2dba;
        }
        if (acStack_29[0] == '\x06') {
          iVar2 = FUN_0c3de648(param_1,param_2,uVar3);
          if (iVar2 == 0) {
            uVar3 = 0x2c7577d6;
            goto LAB_0c3e2dba;
          }
          iVar2 = (*param_3)(param_2,uStack_34,iVar2,param_4);
          if (iVar2 < 0) {
            func_0x0c46d9a0(param_1,uVar3);
            goto LAB_0c3e2dc0;
          }
          func_0x0c46d9a0(param_1,uVar3);
        }
        uVar4 = uVar4 + 1;
        uStack_34 = uStack_34 + 0x14;
      } while( true );
    }
    uVar3 = 0x2c752f4c;
  }
LAB_0c3e2dba:
  func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c7586fb);
LAB_0c3e2dc0:
  func_0x0c27ab2c(puVar1);
  return 0xffffffff;
}


