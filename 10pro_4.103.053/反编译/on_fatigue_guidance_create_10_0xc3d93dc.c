// on_fatigue_guidance_create_10 @ 0xc3d93dc  (thumb)

void on_fatigue_guidance_create_10
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0c3d83c4(1,0x2cc19210,0x2cc191f0,0x342,param_4);
  FUN_0c3a103c(param_2);
  uVar1 = FUN_0c3a0e60();
  puVar2 = (undefined4 *)FUN_0c9c1e5c(0x48);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[7] = puVar2 + 8;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0xffffffff;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[0x11] = 0;
    puVar2[3] = uVar1;
    puVar2[2] = 0;
    puVar2[4] = 0;
    *(undefined2 *)(puVar2 + 5) = 0;
    iVar3 = ps_record_2(0x14,1);
    puVar2[6] = iVar3;
    *(undefined4 **)(iVar3 + 0x10) = puVar2;
  }
  if (param_2 != 0) {
    *(undefined4 **)(param_2 + 4) = puVar2;
    return;
  }
  FUN_0ca4ef74(3,0x2cc0aedc);
  return;
}


