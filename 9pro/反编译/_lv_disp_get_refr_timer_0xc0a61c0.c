// _lv_disp_get_refr_timer @ 0xc0a61c0  (thumb)

undefined4 _lv_disp_get_refr_timer(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
LAB_0c0a6206:
    return 0xffffaf00;
  }
  switch(*(undefined1 *)(*param_1 + 4)) {
  case 3:
    puVar2 = (undefined4 *)param_1[1];
    uVar1 = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0x67452301;
    puVar2[3] = 0xefcdab89;
    puVar2[4] = 0x98badcfe;
    puVar2[5] = 0x10325476;
    break;
  case 4:
    puVar2 = (undefined4 *)param_1[1];
    uVar1 = 0;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0x67452301;
    puVar2[3] = 0xefcdab89;
    puVar2[4] = 0x98badcfe;
    puVar2[5] = 0x10325476;
    puVar2[6] = 0xc3d2e1f0;
    break;
  case 5:
    puVar2 = (undefined4 *)param_1[1];
    puVar2[2] = 0xc1059ed8;
    puVar2[3] = 0x367cd507;
    puVar2[4] = 0x3070dd17;
    puVar2[5] = 0xf70e5939;
    puVar2[6] = 0xffc00b31;
    puVar2[7] = 0x68581511;
    uVar1 = 0;
    puVar2[8] = 0x64f98fa7;
    puVar2[9] = 0xbefa4fa4;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[0x1a] = 1;
    break;
  case 6:
    puVar2 = (undefined4 *)param_1[1];
    uVar1 = 0;
    puVar2[2] = 0x6a09e667;
    puVar2[3] = 0xbb67ae85;
    puVar2[4] = 0x3c6ef372;
    puVar2[5] = 0xa54ff53a;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[6] = 0x510e527f;
    puVar2[7] = 0x9b05688c;
    puVar2[0x1a] = 0;
    puVar2[8] = 0x1f83d9ab;
    puVar2[9] = 0x5be0cd19;
    break;
  case 7:
    uVar1 = 1;
    goto code_r0x0c0a62b4;
  case 8:
    uVar1 = 0;
code_r0x0c0a62b4:
    uVar1 = func_0x0c0aeea8(param_1[1],uVar1);
    break;
  default:
    goto LAB_0c0a6206;
  }
  return uVar1;
}


