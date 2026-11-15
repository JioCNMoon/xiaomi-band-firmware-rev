// remote_camera_on_pause @ 0xc13b280  (thumb)

undefined4 remote_camera_on_pause(undefined4 *param_1)

{
  param_1[2] = 0x67452301;
  param_1[3] = 0xefcdab89;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0x98badcfe;
  param_1[5] = 0x10325476;
  return 0;
}


